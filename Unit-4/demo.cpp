#include <openssl/x509.h>
#include <openssl/pem.h>
#include <openssl/evp.h>
#include <openssl/rsa.h>
#include <openssl/x509v3.h>
#include <iostream>

using namespace std;

int main() {
    // 1. Generate RSA key pair using EVP API (modern method)
    EVP_PKEY_CTX *ctx = EVP_PKEY_CTX_new_id(EVP_PKEY_RSA, NULL);
    EVP_PKEY *pkey = NULL;
    if (!ctx) {
        cerr << "Error creating context!" << endl;
        return 1;
    }

    if (EVP_PKEY_keygen_init(ctx) <= 0) {
        cerr << "Error initializing keygen!" << endl;
        EVP_PKEY_CTX_free(ctx);
        return 1;
    }

    if (EVP_PKEY_CTX_set_rsa_keygen_bits(ctx, 2048) <= 0) {
        cerr << "Error setting key length!" << endl;
        EVP_PKEY_CTX_free(ctx);
        return 1;
    }

    if (EVP_PKEY_keygen(ctx, &pkey) <= 0) {
        cerr << "Error generating key!" << endl;
        EVP_PKEY_CTX_free(ctx);
        return 1;
    }

    EVP_PKEY_CTX_free(ctx);

    // 2. Create new X.509 certificate
    X509 *x509 = X509_new();
    ASN1_INTEGER_set(X509_get_serialNumber(x509), 1);
    X509_gmtime_adj(X509_get_notBefore(x509), 0);
    X509_gmtime_adj(X509_get_notAfter(x509), 31536000L); // valid for 1 year
    X509_set_pubkey(x509, pkey);

    // 3. Set certificate subject and issuer name (self-signed)
    X509_NAME *name = X509_get_subject_name(x509);
    X509_NAME_add_entry_by_txt(name, "CN", MBSTRING_ASC,
                               (unsigned char *)"Alice", -1, -1, 0);
    X509_set_issuer_name(x509, name);

    // 4. Sign the certificate with the private key
    if (!X509_sign(x509, pkey, EVP_sha256())) {
        cerr << "Error signing certificate!" << endl;
        X509_free(x509);
        EVP_PKEY_free(pkey);
        return 1;
    }

    // 5. Write certificate and private key to files
    FILE *certFile = fopen("certificate.pem", "wb");
    PEM_write_X509(certFile, x509);
    fclose(certFile);

    FILE *keyFile = fopen("private_key.pem", "wb");
    PEM_write_PrivateKey(keyFile, pkey, NULL, NULL, 0, NULL, NULL);
    fclose(keyFile);

    cout << "✅ Digital certificate created successfully!" << endl;
    cout << "Saved as 'certificate.pem' and 'private_key.pem'" << endl;

    // 6. Clean up
    X509_free(x509);
    EVP_PKEY_free(pkey);

    return 0;
}

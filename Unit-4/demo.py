    #include <openssl/x509.h>
#include <openssl/pem.h>
#include <openssl/evp.h>
#include <openssl/rsa.h>
#include <openssl/x509v3.h>
#include <iostream>

int main() {
    // Generate RSA key pair
    EVP_PKEY* pkey = EVP_PKEY_new();
    RSA* rsa = RSA_generate_key(2048, RSA_F4, NULL, NULL);
    EVP_PKEY_assign_RSA(pkey, rsa);

    // Create new certificate
    X509* x509 = X509_new();
    ASN1_INTEGER_set(X509_get_serialNumber(x509), 1);
    X509_gmtime_adj(X509_get_notBefore(x509), 0);
    X509_gmtime_adj(X509_get_notAfter(x509), 31536000L); // 1 year
    X509_set_pubkey(x509, pkey);

    // Set subject name
    X509_NAME* name = X509_get_subject_name(x509);
    X509_NAME_add_entry_by_txt(name, "CN", MBSTRING_ASC, (unsigned char*)"Alice", -1, -1, 0);
    X509_set_issuer_name(x509, name);

    // Sign certificate
    X509_sign(x509, pkey, EVP_sha256());

    // Write to file
    FILE* f = fopen("certificate.pem", "wb");
    PEM_write_X509(f, x509);
    fclose(f);

    std::cout << "Digital certificate created and saved to certificate.pem" << std::endl;

    // Cleanup
    EVP_PKEY_free(pkey);
    X509_free(x509);
    return 0;
}

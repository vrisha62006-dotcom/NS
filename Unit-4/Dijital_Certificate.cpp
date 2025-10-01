#include<iostream>
#include<openssl/pem.h>
#include<openssl/x509.h>
#include<openssl/rsa.h>
#include<openssl/evp.h>
#include<openssl/bn.h>

using namespace std;

int main()
{

    //Initialize OpenSSL 
    OpenSSL_add_all_algorithms();

    //Generate RSA key
    EVP_PKEY *pkey = EVP_PKEY_new();
    RSA *rsa = RSA_new();
    BIGNUM *e = BN_new();
    BN_set_word(e,RSA_F4);
    RSA_generate_key_ex(rsa,2048,e,NULL);
    EVP_PKEY_assign_RSA(pkey,rsa);

    //Create a new X509 certificate
    X509 *x509 = X509_new();
    ASN1_INTEGER_set(X509_get_serialNumber(x509),1);
    X509_gmtime_adj(X509_get_notBefore(x509),0);
    X509_gmtime_adj(X509_get_notAfter(x509),31536000L);

    X509_set_pubkey(x509, pkey);

    //set certificate subject and issuer(self signed)
    X509_NAME *name = X509_get_subject_name(x590);
    X509_NAME_add_entry_by_txt(name,"C",MBSTRING_ASC,(unsigned char*)"IN",-1,-1,0);
    X509_NAME_add_entry_by_txt(name,"O",MBSTRING_ASC,(unsigned char*)"MyOrg",-1,-1,0);
    X509_NAME_add_entry_by_txt(name,"CN",MBSTRING_ASC,(unsigned char*)"MyCert",-1,-1,0);

    X509_set_issuer_name(X509,name);

    //Sign certificate with private key
    X509_sign(x509, pkey, EVP_sha256());

    //Export certificate
    FILE *f = fopen("cert.pem","wb");
    PEM_write_X509(f,x509);
    fclose(f);

    FILE *k = fopen("key.pem","wb");
    PEM_write_PrivateKey(k,pkey,NULL,NULL,0,NULL,NULL);
    fclose(k);

    cout<<"Certificate and Key exported to cert.pem and key.pem\n";

    FILE *fp = fopen("cert.pem","rb");
    X509 *cert = PEM_read_X509(fp,NULL,NULL,NULL);
    fclose(fp);

    if(cert)
    {   
        cout<<"Certificate loaded successfully.\n";

        //Verify signature with public key
        EVP_PKEY *pubKey = X509_get_pubkey(cert);
        if(X509_verify(cert,pubKey)==1)
        {
            cout<<"Certificate signature is valid(self-signed)\n";
        }
        else
        {
            cout<<"Certificate signature validation failed.\n";
        }

        EVP_PKEY_free(pubKey);
        X509_free(cert);
    }
    else{
        cout<<"Failed to load certificate\n";
    }

    //Free memory
    EVP_PKEY_free(pkey);
    X509_free(x509);
    BN_free(e);

    return 0;
}
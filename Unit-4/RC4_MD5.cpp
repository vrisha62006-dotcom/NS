#include <iostream>
#include <openssl/rc4.h>
#include <openssl/md5.h>
#include <cstring>
using namespace std;

// RC4 Encryption/Decryption
string rc4_encrypt_decrypt(const string &key, const string &input) {
    RC4_KEY rc4_key;
    unsigned char output[input.length()];

    RC4_set_key(&rc4_key, key.length(), (const unsigned char*)key.c_str());
    RC4(&rc4_key, input.length(), (const unsigned char*)input.c_str(), output);

    return string((char*)output, input.length());
}

// MD5 Hashing
string md5_hash(const string &input) {
    unsigned char digest[MD5_DIGEST_LENGTH];
    MD5((unsigned char*)input.c_str(), input.length(), digest);

    char md5_string[33];
    for (int i = 0; i < MD5_DIGEST_LENGTH; i++)
        sprintf(&md5_string[i * 2], "%02x", (unsigned int)digest[i]);

    return string(md5_string);
}

int main() {
    string input, key;

    cout << "Enter string: ";
    getline(cin, input);
    cout << "Enter RC4 key: ";
    getline(cin, key);

    // RC4 Encryption/Decryption
    string rc4_output = rc4_encrypt_decrypt(key, input);
    cout << "\nRC4 Encrypted/Decrypted Output: " << rc4_output << endl;

    // MD5 Hashing
    string md5_output = md5_hash(input);
    cout << "MD5 Hash: " << md5_output << endl;

    return 0;
}

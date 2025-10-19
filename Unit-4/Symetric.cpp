#include <iostream>
#include <openssl/rand.h>   // For generating random bytes
using namespace std;

// Function to generate a random symmetric key
void generateKey(int keyLength, string algorithmName) {
    unsigned char key[keyLength];

    // Generate random bytes for the key
    if (!RAND_bytes(key, keyLength)) {
        cout << "Error generating key for " << algorithmName << endl;
        return;
    }

    // Print key in hexadecimal format
    cout << algorithmName << " Key (" << keyLength * 8 << " bits): ";
    for (int i = 0; i < keyLength; i++) {
        printf("%02x", key[i]);
    }
    cout << endl;
}

int main() {
    // DES uses 56-bit key (8 bytes for simplicity)
    generateKey(8, "DES");

    // Triple DES uses 168-bit key (24 bytes)
    generateKey(24, "TripleDES");

    // AES supports 128-bit, 192-bit, and 256-bit keys
    generateKey(16, "AES-128");
    generateKey(24, "AES-192");
    generateKey(32, "AES-256");

    // Blowfish supports variable key size (here 128-bit)
    generateKey(16, "Blowfish");

    // HMAC keys (Message Authentication)
    generateKey(16, "HmacMD5");   // 128-bit HMAC-MD5 key
    generateKey(20, "HmacSHA1");  // 160-bit HMAC-SHA1 key

    return 0;
}

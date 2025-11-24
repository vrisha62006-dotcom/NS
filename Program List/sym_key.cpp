#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to generate a random key
void generateKey(int bytes, string name)
{
    cout << name << " Key (" << bytes*8 << " bits): ";
    for(int i=0; i<bytes; i++)
    {
        int x = rand() % 256;        // random byte
        printf("%02X", x);           // print in hex
    }
    cout << endl;
}

int main()
{
    srand(time(0));

    generateKey(8,  "DES");          // 64-bit (56-bit effective)
    generateKey(24, "3DES");         // 168-bit
    generateKey(16, "AES-128");      // 128-bit
    generateKey(24, "AES-192");      // 192-bit
    generateKey(32, "AES-256");      // 256-bit
    generateKey(16, "Blowfish");     // 128-bit sample key
    generateKey(16, "HMAC-MD5");     // 128-bit
    generateKey(20, "HMAC-SHA1");    // 160-bit

    return 0;
}

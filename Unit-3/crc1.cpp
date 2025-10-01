#include <iostream>
#include <string>
using namespace std;

int main() {
    string data, key;

    cout << "Enter data: ";
    cin >> data;
    cout << "Enter key: ";
    cin >> key;

    int keylen = key.size();

    // Step 1: Append zeros to the data
    string dividend = data + string(keylen - 1, '0');

    cout << "Appended data: " << dividend << endl;

    // Step 2: Start remainder with first 'keylen' bits
    string rem = dividend.substr(0, keylen);

    // Step 3: Division process
    for (int i = keylen; i <= dividend.size(); i++) {
        // If first bit is 1 -> XOR with key
        if (rem[0] == '1') {
            for (int j = 0; j < keylen; j++) {
                rem[j] = (rem[j] == key[j]) ? '0' : '1';
            }
        }

        // Shift left (drop first bit)
        rem = rem.substr(1);

        // Bring next bit down
        if (i < dividend.size()) {
            rem += dividend[i];
        }
    }

    cout << "CRC: " << rem << endl;
    cout << "Codeword: " << data + rem << endl;

    return 0;
}

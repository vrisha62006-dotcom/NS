#include<iostream>
#include<string>
using namespace std;

string encrypt(string text, int key)
{
    if(key <= 1){
        return text;
    }

    string rail[20]; // assume max key = 20
    int row = 0;
    bool down = false;

    for(int i = 0; i < text.length(); i++)
    {
        rail[row].push_back(text[i]);

        // change direction at top or bottom
        if(row == 0 || row == key - 1)
        {
            down = !down;
        }

        row += (down ? 1 : -1);
    }

    string result = "";
    for(int i = 0; i < key; i++)
    {
        result += rail[i];
    }
    return result;
}

string decryption(string cipher, int key)
{
    if(key <= 1){
        return cipher;
    }

    int len = cipher.length();
    char rail[200][200]; // assume max key = 20 and max text len = 200

    for(int i = 0; i < key; i++)
        for(int j = 0; j < len; j++)
            rail[i][j] = '\n';

    // mark the zig-zag position
    int row = 0;
    bool down = false;
    for(int col = 0; col < len; col++)
    {
        rail[row][col] = '*';

        if(row == 0 || row == key - 1)
            down = !down;

        row += (down ? 1 : -1);
    }

    // fill the cipher text in marked positions
    int index = 0;
    for(int i = 0; i < key; i++){
        for(int j = 0; j < len; j++){
            if(rail[i][j] == '*' && index < len)   // ✅ fixed index usage
            {
                rail[i][j] = cipher[index++];
            }
        }
    }

    // read in zigzag to construct plain text
    string result = "";
    row = 0;
    down = false;

    for(int col = 0; col < len; col++){
        result.push_back(rail[row][col]);
        if(row == 0 || row == key - 1)
            down = !down;
        row += (down ? 1 : -1);
    }

    return result;
}

int main()
{
    string text = "HELLOWORLD";
    int key = 3; // try with different keys

    cout << "Plain Text : " << text << endl;

    string cipher = encrypt(text, key);
    cout << "Encryption : " << cipher << endl;

    string pt = decryption(cipher, key);
    cout << "Decryption : " << pt << endl;

    return 0;
}

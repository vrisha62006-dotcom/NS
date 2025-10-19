#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    string rail[20];
    bool down = false;
    int row = 0;
    string result = "";

    for(int i=0; i<text.length(); i++)
    {
        rail[row].push_back(text[i]);

        if(row==0 || row == (key-1))
        {
            down = !down;
        }

        row += down ? 1 : -1;
    }

    for(int i=0; i<key; i++)
    {
        result += rail[i];
    }
    return result;
}

string decrypt(string cipher, int key)
{
    char rail[20][20];
    int len = cipher.length();
    bool down = false;
    int row = 0;
    string result= "";

    for(int i=0; i<key; i++)
    {
        for(int j = 0; j<len; j++){
            rail[i][j] = '\n';
        }
    }

    for(int col=0; col<len; col++)
    {
        rail[row][col] = '*';

        if(row==0 || row == (key-1))
        {
            down = !down;
        }

        row += down ? 1 : -1;
    }

    int index = 0;
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            if(rail[i][j]=='*' && index<len)
            {
                rail[i][j] = cipher[index++];
            }
        }
    }

    row = 0;
    down = false;
    for(int col=0; col<len; col++)
    {
        result.push_back(rail[row][col]);

        if(row==0 || row == (key-1))
        {
            down = !down;
        }

        row += down ? 1 : -1;
    }

    return result;
}

int main()
{
    string enc = encrypt("Hello",3);
    cout<<enc<<endl;

    cout<<decrypt(enc,3)<<endl;

    return 0;
}
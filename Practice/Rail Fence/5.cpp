#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    string result;
    string arr[20];
    bool down = false;
    int row = 0;

    for(int i=0; i<text.length(); i++)
    {
        arr[row].push_back(text[i]);
        if(row==0 || row==key-1){
            down = !down;
        }
        row += down ? 1 : -1;
    }

    for(int i=0; i<key; i++)
    {
        result += (arr[i]);
    }
    cout<<"Result : "<<result<<endl;

    return result;
}

void decrypt(string cipher, int key)
{
    char rail[20][20];
    bool down = false;
    int len = cipher.length();
    string result = "";

    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            rail[i][j] = '\n';
        }
    }

    int row=0;
    for(int col=0; col<len; col++){
        rail[row][col] = '*';
        if(row==0 || row==key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    int index=0;
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            if(rail[i][j]=='*' && index<len)
            {
                rail[i][j] = cipher[index++];
            }
        }
    }

    row=0;
    down = false;
    for(int col=0; col<len; col++)
    {
        result.push_back(rail[row][col]);
        if(row==0 || row==key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    cout<<"Decryption : "<<result<<endl;
}

int main()
{
    string res = encrypt("hello",3);
    decrypt(res,3);
    return 0;
}
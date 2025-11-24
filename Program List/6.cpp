#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    int len = text.length();
    int row = (len+key-1)/key;
    char arr[row][key];
    string res = "";

    int k=0;
    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            if(k<len)
            {
                arr[i][j] = text[k++];
            }
            else{
                arr[i][j] += 'X';
            }
        }
    }

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            res += arr[i][j];
        }
    }

    cout<<"Encryption : "<<res<<endl;

    return res;

}

void decrypt(string text, int key)
{
    string res = "";
    int len = text.length();
    int row = (len + key - 1) / key;

    char arr[row][key];
    int k=0;
    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            arr[i][j] = text[k++];
        }
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++)
        {
            res += arr[i][j];
        }
    }

    while(!res.empty() && res.back()=='X')
    {
        res.pop_back();
    }

    cout<<"Decryption : "<<res<<endl;
}

int main()
{
    string res = encrypt("hello",3);
    decrypt(res,3);

    return 0;
}
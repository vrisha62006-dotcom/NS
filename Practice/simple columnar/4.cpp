#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    int len = text.length();
    int row = (len + key - 1) / key;
    char matrix[row][key];
    int k=0;
    string res = "";

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            if(k<len)
                matrix[i][j] = text[k++];
            else
                matrix[i][j] = 'X';
        }
    }

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            res += matrix[i][j];
        }
    }
    return res;
}

void decrypt(string text, int key)
{
    string res="";
    int len = text.length();
    int row = (len + key - 1)/ key;
    char matrix[row][key];
    int k = 0;

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            matrix[i][j] = text[k++];
        }
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            res += matrix[i][j];
        }
    }

    while(!res.empty() && res.back()=='X')
    {
        res.pop_back();
    }

    cout<<res<<endl;
}

int main()
{
    string enc = encrypt("Hello",3);
    cout<<enc<<endl;
    decrypt(enc,3);

    return 0;
}
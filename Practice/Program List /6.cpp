#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    int len = text.length(),k=0;
    int row = (key + len - 1)/key;
    char arr[row][key];
    string res="";

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            if(k<len)
            {
                arr[i][j] = text[k++];
            }
            else{
                arr[i][j] = 'X';
            }
        }
    }

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            res.push_back(arr[i][j]);
        }
    }

    cout<<"Encrypt : "<<res<<endl;
    return res;
}

void decrypt(string text, int key)
{
    int len = text.length();
    int row = (key + len - 1 ) / key;
    char arr[row][key];

    string ans = "";
    int index = 0;
    for(int j = 0; j<key; j++){
        for(int i=0; i<row; i++){
           arr[i][j] = text[index++];
        }
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            ans += arr[i][j];
        }
    }

    while(!ans.empty() && ans.back()=='X')
    {
        ans.pop_back();
    }

    cout<<"Decryption : "<<ans<<endl;
}
int main()
{
    string ans = encrypt("hello",3);
    decrypt(ans,3);
    return 0;
}
#include<iostream>
using namespace std;

string enc(string text, int key)
{
    int k = 0, len = text.length();
    int row = (key + len - 1)/key;
    int arr[row][key];
    string ans = "";

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            if(k<len)
            {
                arr[i][j] = text[k++];
            }
            else
            {
                arr[i][j] = 'X';
            }
        }
    }

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            ans.push_back(arr[i][j]);
        }
    }

    cout<<"Encryption : "<<ans<<endl;
    return ans;

}

void dec(string text, int key)
{
    int len = text.length(), k=0;
    int row = (key + len - 1)/key;
    string ans = "";
    int arr[row][key];
    
    for(int i=0; i<key; i++){
        for(int j=0; j<row; j++){
            arr[i][j] = text[k++];
        }
    }

    for(int j=0; j<row; j++){
        for(int i=0; i<key; i++){
            ans.push_back(arr[i][j]);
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
    string ans = enc("hello",3);
    dec(ans,3);
    return 0;
}
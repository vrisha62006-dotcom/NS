#include<iostream>
using namespace std;

string enc(string text, int key)
{
    int len = text.length(),index=0;
    int row = (key + len - 1) / key;
    int arr[row][key];
    string ans = "";

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            if(index<len){
                arr[i][j] = text[index++];
            }
            else
            {
                arr[i][j] = 'X';
            }
        }
    }

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            ans += arr[i][j];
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

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            arr[i][j] = text[k++];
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
    string ans = enc("hello",3);
    dec(ans,3);

    return 0;
}
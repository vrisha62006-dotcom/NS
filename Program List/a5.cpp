#include<iostream>
using namespace std;

string enc(string text, int key)
{
    bool down = false;
    int row = 0;
    string rail[20];
    string res = "";

    for(int i=0; i<text.length(); i++){
        rail[row].push_back(text[i]);

        if(row==0 || row==key-1)
        {
            down = !down;
        }

        row += down ? 1 : -1;

    }

    for(int i=0; i<key; i++)
    {
        res += rail[i];
    }

    cout<<"Encryption : "<<res<<endl;
    return res;

}

void dec(string text, int key)
{
    bool down = false;
    int row = 0, len = text.length();
    string ans = "";
    char arr[20][20];

    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            arr[i][j] = '\n';
        }
    }

    for(int col = 0; col<len; col++)
    {
        arr[row][col] = '*';
        if(row==0 || row == key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    int index = 0;
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            if(arr[i][j]=='*')
            {
                arr[i][j] = text[index++];
            }
        }
    }

    row = 0;
    down = false;
    for(int col=0; col<len; col++)
    {
        ans.push_back(arr[row][col]);
        if(row==0 || row==key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    cout<<"Decryption : "<<ans<<endl;

}

int main()
{
    string ans = enc("hello",3);
    dec(ans,3);
    return 0;
}
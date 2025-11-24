#include<iostream>
using namespace std;

string enc(string text, int key)
{
    string rail[20];
    int row = 0;
    bool down = false;
    string ans = "";

    for(int i=0; i<text.length(); i++)
    {
        rail[row].push_back(text[i]);
        if(row==0 || row==key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    for(int i=0; i<key; i++)
    {
        ans+=(rail[i]);
    }
    cout<<"Encryption : "<<ans<<endl;
    return ans;
}

void dec(string text, int key)
{
    char rail[20][20];
    int row = 0, len = text.length();
    bool down = false;
    string ans = "";

    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            rail[i][j] = '\n';
        }
    }

    for(int col=0; col<len; col++)
    {
        rail[row][col] = '*';
        if(col==0 || col==key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    int index = 0;
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            if(rail[i][j]=='*')
            {
                rail[i][j] = text[index++];
            }
        }
    }

    row = 0;
    down = false;
    for(int col = 0; col<len; col++)
    {
        ans.push_back(rail[row][col]);
        if(col==0 || col == key-1)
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
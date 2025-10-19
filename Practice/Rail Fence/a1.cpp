#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    string rail[20];
    bool down = false;
    string res = "";
    int row = 0;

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
        res += (rail[i]);
    }

    return res;
}

void decrypt(string cipher, int key)
{
    bool down = false;
    char rail[20][20];
    string res = "";
    int len = cipher.length();

    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            rail[i][j] = '\n';
        }
    }

    int row = 0;
    for(int i=0; i<len; i++)
    {
        rail[row][i] = '*';

        if(row==0 || row==(key-1))
        {
            down = !down;
        }

        row += down ? 1 : -1;
    }

    int index=0;
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            if(rail[i][j]=='*')
            {
                rail[i][j] = cipher[index++];
            }
        }
    }

    row=0;
    down = false;
    for(int col=0; col<len; col++)
    {
        res.push_back(rail[row][col]);

        if(row==0 || row==(key-1))
        {
            down = !down;
        }

        row += down? 1 : -1;
    }

 
    cout<<"Decrypt : "<<res<<endl;

}

int main()
{
    string ans = encrypt("Hello",3);
    cout<<ans<<endl;
    decrypt(ans,3);
    return 0;
}
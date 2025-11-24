#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    string rail[20];
    int row=0;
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
        ans += rail[i];
    }

    cout<<"Encrypt : "<<ans<<endl;
    return ans;
}

void decrypt(string text, int key)
{
    string ans = "";
    bool down = false;
    int row = 0, len = text.length();
    char rail[20][20];
    
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++)
        {
            rail[i][j] = '\n';
        }
    }

    for(int col=0; col<len; col++)
    {
        rail[row][col] = '*';
        if(row==0 || row==key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    int index=0;
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++)
        {
            if(rail[i][j]=='*')
            {
                rail[i][j] = text[index++];
            }
        }
    }

    row=0;
    down = false;
    for(int col = 0; col<len; col++)
    {
        ans.push_back(rail[row][col]);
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
    string enc = encrypt("hello",3);
    decrypt(enc,3);
    return 0;
}
#include<iostream>
// #include<string>
using namespace std;

string enc(string text, int key)
{
    if(key <= 1){
        return text;
    }
   string rail[20];
   bool down = false;
   int row = 0;
   string result="";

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
    result += rail[i];
   }

   return result;
}

string decrypt(string cipher, int key)
{
    if(key<=1){
        return cipher;
    }

    int len = cipher.length();
    char rail[20][200];

    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            rail[i][j] = '\n';
        }
    }

    int row = 0;
    bool down = false;

    for(int col = 0; col<len; col++)
    {
        rail[row][col] = '*';

        if(row==0 || row == key-1)
        {
            down = !down;
        }

        row += down ? 1 : -1;
    }

    int index = 0;
    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            if(rail[i][j]=='*' && index<len)
            {   
                rail[i][j] = cipher[index++];
            }
        }
    }

    row = 0;
    down = false;
    string result = "";
    for(int col = 0; col<len; col++)
    {
        result.push_back(rail[row][col]);

        if(row==0 || row == key-1)
        {
            down = !down;
        }

        row += down ? 1 : -1;
    }
    return result;
}

int main()
{
    string ans = enc("Hello",3);
    cout<<ans<<endl;
    string dec = decrypt(ans,3);
    cout<<dec<<endl;

    return 0;
}
#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    string rail[20];
    int row = 0;
    bool down = false;

    for(int i=0; i<text.length(); i++)
    {
        rail[row].push_back(text[i]);
        if(row==0 || row == key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }
    string result = "";
    for(int i=0; i<key; i++){
        result += rail[i];
    }
    cout<<"Encrypted : "<<result<<endl;
    return result;
}

void dec(string text, int key)
{
    string ans;
    int len = text.length(),row=0;
    bool down = false;
    char arr[20][20];

    for(int i=0; i<key; i++){
        for(int j=0; j<len; j++){
            arr[i][j] = '\n';
        }
    }

    row = 0;
    for(int col=0; col<len; col++){
        arr[row][col] = '*';
        if(row==0 || row==key-1)
        {
            down = !down;
        }
        row += down ? 1 : -1;
    }

    int index=0;
    for(int i=0; i<key; i++){
        for(int j = 0; j<len; j++){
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

    string ans = encrypt("Hello",3);
    dec(ans,3);

    return 0;
}
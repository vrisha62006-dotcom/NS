#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    int row = 0;
    bool down = false;
    string rail[20];
    string res="";

    for(int i=0; i<text.length(); i++)
    {
        rail[row].push_back(text[i]);
        if(row==0 || row==(key-1))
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

int main()
{
    string ans = encrypt("Hello",3);
    cout<<ans<<endl;
    return 0;
}
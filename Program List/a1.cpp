#include<iostream>
using namespace std;

string enc(string text, int key)
{
    string ans = "";
    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        ans += ((text[i]-base)+key) % 26 + base;
    }
    cout<<"Encryption : "<<ans<<endl;
    return ans;
}

void dec(string text, int key)
{
    string ans = "";
    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        ans += ((text[i]-base) - key) % 26 + base;
    }
    cout<<"Decryption : "<<ans<<endl;
}

int main()
{
    string ans = enc("hello",5);
    dec(ans,5);
    return 0;
}
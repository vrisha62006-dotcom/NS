#include<iostream>
using namespace std;

string enc(string text, string key)
{
    int j=0;
    string ans = "";
    for(int i=key.length(); i<text.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }

    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        ans += ((text[i]-base) + (key[i]-base)) % 26 + base;
    }
    cout<<"Encryption : "<<ans<<endl;
    return ans;
}

void dec(string text, string key)
{
    int j=0;
    string ans="";
    for(int i=key.length(); i<text.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }

    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        int value = ((text[i]-base)-(key[i]-base));
        if(value<0) value += 26;
        ans += (value % 26) + base;
    }
    cout<<"Decryption : "<<ans<<endl;
}

int main()
{
    string ans = enc("HELLO","abc");
    dec(ans,"abc");

    return 0;
}
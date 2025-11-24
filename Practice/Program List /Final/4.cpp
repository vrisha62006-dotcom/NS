#include<iostream>
using namespace std;

string enc(string text, string key)
{
    string ans = "";
    int j = 0;

    for(int i=key.length(); i<text.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }

    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        ans += ((text[i]-base) + (key[i] - base)) % 26 + base;
    }

    cout<<"Encryption : "<<ans<<endl;
    return ans;

}

void dec(string text, string key)
{
    string ans = "";
    int j=0;

    for(int i = key.length(); i<text.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }
    
    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        int value = (text[i]-base) - (key[i] - base);
        value = (value % 26 + 26) % 26;
        ans += value + base;
    }
    cout<<"Decryption : "<<ans<<endl;

}

int main()
{
    string ans = enc("ZEBRA","abc");
    dec(ans,"abc");

    return 0;
}
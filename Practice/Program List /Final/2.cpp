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
    cout<<key<<endl;

    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        ans += ((text[i]-base) + (key[i]-base)) % 26 + base;

    }
    cout<<"Encryption : "<<ans<<endl;
    return ans;
}

int main()
{
    string ans = enc("hello","ab");

    return 0;
}
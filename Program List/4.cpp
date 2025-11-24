#include<iostream>
using namespace std;

string generateKey(string pt, string key)
{
    int j=0;
    for(int i=key.length(); i<pt.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }
    return key;
}

string enc(string pt, string key)
{
    string ans = "";
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        ans += ((pt[i]-base) + (key[i]-base)) % 26 + base;
    }
    cout<<"Encrypted : "<<ans<<endl;
    return ans;
}

void dec(string ct, string key)
{
    string ans = "";
    for(int i=0; i<ct.length(); i++)
    {
        char base = isupper(ct[i]) ? 'A' : 'a';
        ans += ((ct[i]-base) - (key[i]-base) + 26) % 26 + base;
    }
    cout<<"Decryption : "<<ans<<endl;
}

int main()
{
    string key = generateKey("Hello","abc");
    string encrypt = enc("hello",key);
    dec(encrypt,key);

    return 0;
}
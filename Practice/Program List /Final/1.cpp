#include<iostream>
using namespace std;

string enc(string value, int key)
{
    string ans = "";
    for(int i=0; i<value.length(); i++)
    {
        char base = isupper(value[i]) ? 'A' : 'a';
        ans += (value[i]-base + key) % 26 + base;
    }
    cout<<"Encrypted : "<<ans<<endl;
    return ans;
}

void dec(string value, int key)
{
    string ans = "";
    for(int i=0; i<value.length(); i++)
    {
        char base = isupper(value[i]) ? 'A' : 'a';
        ans += ((value[i]-base) - key) % 26 + base;
    }
    cout<<"Decryption : "<<ans<<endl;
}

int main()
{
    string cipher = enc("hello",3);
    dec(cipher,3);
    return 0;
}
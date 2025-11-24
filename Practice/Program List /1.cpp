#include<iostream>
using namespace std;

string enc(string pt, int key)
{
    string ans = "";

    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        ans += ((pt[i] - base) + key) % 26 + base;
    }
    cout<<"Cipher : "<<ans<<endl;
    return ans;
}

void dec(string ct, int key)
{
    string pt = "";
    for(int i=0; i<ct.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        pt += ((ct[i] - base) - key) % 26 + base;
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string pt,ct;
    int key;

    cout<<"Enter Plain Text : ";
    cin>>pt;

    cout<<"Enter Key : ";
    cin>>key;

    ct = enc(pt,key);
    dec(ct,key);

    return 0;
}
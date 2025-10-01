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
    cout<<"Key : "<<key<<endl;
    return key;
}

string enc(string pt, string key)
{
    string cipher="";
    key = generateKey(pt,key);
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        cipher += ((pt[i]-base)+(key[i]-base))%26+base;
    }
    cout<<"Cipher Text : "<<cipher<<endl;
    return cipher;
}

void dec(string cipher, string key)
{
    string pt="";
    key = generateKey(cipher,key);
    for(int i=0; i<cipher.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        pt += ((cipher[i]-base) - (key[i]-base))%26+base;
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string pt, key;
    cout<<"Enter Plain Text : ";
    cin>>pt;

    cout<<"Enter Key : ";
    cin>>key;

    string ct = enc(pt,key);
    dec(ct,key);

    return 0;
}
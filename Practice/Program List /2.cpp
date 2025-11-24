#include<iostream>
using namespace std;

string encrypt(string pt, string key)
{
    int j=0;
    string ct="";
    for(int i = key.length(); i<pt.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }
    cout<<"key : "<<key<<endl;

    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        ct += (((pt[i]-base) + (key[i]-base))) % 26 + base;
    }
    cout<<"Cipher text : "<<ct<<endl;
    return ct;
}

void decrypt(string ct, string key)
{
    string pt = "";
    int j=0;
    for(int i=key.length(); i<ct.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }

    for(int i=0; i<ct.length(); i++)
    {
        char base = isupper(key[i]) ? 'A' : 'a';
        pt += ((ct[i]-base) - (key[i]-base)) % 26 + base;
    }
    cout<<"Plain text : "<<pt<<endl;
}

int main()
{
    string ans = encrypt("hello","abcd");
    decrypt(ans,"abcd");

    return 0;
}
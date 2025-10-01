#include<iostream>
using namespace std;

string enc(string pt, string key)
{
    string ct="";
    int j=0;
    for(int i=key.length(); i<pt.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        int shift = tolower(pt[i])-'a';
        ct += (pt[i]-base + key[i]-base) % 26 + base;
    }
    cout<<"ct : "<<ct<<endl;
    return ct;
}

void dec(string ct, string key)
{
    string pt="";
    int j=0;
    for(int i=key.length(); i<ct.length(); i++)
    {
        key[i] = key[j%key.length()];
        j++;
    }

    for(int i=0; i<ct.length(); i++)
    {
        char base = isupper(ct[i]) ? 'A' : 'a';
        int shift = tolower(key[i])-'a';
        pt += ((ct[i]-base) - (key[i]-base)+26) % 26 + base;
    }
    cout<<"Dec : "<<pt<<endl;
}

int main()
{
    string ct = enc("hello","abc");
    dec(ct,"abc");
    return 0;
}
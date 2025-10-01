#include<iostream>
using namespace std;

string generatedKey(string key, string pt)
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
    string ct="";

    for(int i=0; i<pt.length(); i++)
    {
        if(isalpha(pt[i]))
        {
            char base = isupper(pt[i]) ? 'A' : 'a';
            ct += ((pt[i] - base )+(key[i]-base)) % 26 + base;
        }
        else{
            ct += pt[i];
        }

    }

    cout<<"Encryption : "<<ct<<endl;
    return ct;
}

void dec(string ct, string key)
{
    string pt="";
    for(int i=0; i<ct.length(); i++)
    {
        if(isalpha(ct[i]))
        {
            char base = isupper(ct[i]) ? 'A' : 'a';
            pt += ((ct[i]-base) - (key[i]-base)+26) % 26 + base;
        }
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string key,pt;
    cout<<"Enter Plain Text : ";
    cin>>pt;
    cout<<"Enter key : ";
    cin>>key;
    key = generatedKey(key,pt);
    string ct = enc(pt,key);
    dec(ct,key);

    return 0;
}
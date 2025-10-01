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
    string ct="";
    key = generateKey(pt,key);
    for(int i=0; i<pt.length(); i++){
        char base = isupper(pt[i]) ? 'A':'a';
        ct += ((pt[i]-base)+(key[i]-base))%26+base;
    }
    cout<<"Encryption : "<<ct<<endl;
    return ct;
}

void dec(string ct, string key)
{   
    string pt="";
    key = generateKey(ct,key);
    for(int i=0; i<ct.length(); i++)
    {
        char base = isupper(ct[i]) ? 'A' : 'a';
        pt += ((ct[i]-base)-(key[i]-base)%26+base);
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string a = enc("hello","abc");
    dec(a,"abc");
    return 0;
}
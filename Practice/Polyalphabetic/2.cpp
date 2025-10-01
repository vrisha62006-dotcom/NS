#include<iostream>
using namespace std;

string enc(string pt, string key)
{
    int j=0;
    string ct = "";
    for(int i=key.length(); i<pt.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }

    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        ct += ((pt[i]-base)+(key[i]-base))%26+base;
    }
    cout<<"ct : "<<ct<<endl;
    return ct;
}

void dec(string ct, string key)
{
    int j=0;
    string pt="";

    for(int i=key.length(); i<ct.length(); i++){
        key+=key[j%key.length()];
        j++;
    }

    for(int i=0; i<ct.length(); i++){
        int base = isupper(ct[i]) ? 'A' : 'a';
        pt += ((ct[i]-base)-(key[i]-base)+26)%26+base;
    }

    cout<<"Decryption : "<<pt<<endl;
}
int main()
{
    string ct = enc("Hello","aBc");
    dec(ct,"abc");
    return 0;
}
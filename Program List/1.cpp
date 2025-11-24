#include<iostream>
using namespace std;

string enc(string pt, int shift)
{   
    string ct = "";
    for(int i=0; i<pt.length(); i++){
        char base = isupper(pt[i])?'A':'a';
        ct += ((pt[i] - base) + shift) % 26 + base;
    }
    cout<<"Cipher : "<<ct<<endl;
    return ct;
}

void dec(string ct, int shift)
{
    string pt="";
    for(int i=0; i<ct.length(); i++)
    {
        char base = isupper(ct[i]) ? 'A' : 'a';
        pt += ((ct[i] - base)- shift) % 26 + base;
    }
    cout<<"Decryption : "<<pt<<endl;
}

int main()
{
    string ans = enc("Hello",5);
    dec(ans,5);

    return 0;
}
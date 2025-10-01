#include<iostream>
using namespace std;

string enc(string pt, int shift)
{
    string ct="";
    for(int i=0; i<pt.length(); i++)
    {
        if(isalpha(pt[i])){
            char base = isupper(pt[i]) ? 'A' : 'a';
            ct += ((pt[i]-base) + shift)%26+base;
        }
        else
        {
            ct += pt[i];
        }
    }
    cout<<"Cipher Text : "<<ct<<endl;
    return ct;
}

void dec(string cipher, int shift)
{
    string pt = "";
    for(int i=0; i<cipher.length(); i++)
    {
        if(isalpha(cipher[i]))
        {
            char  base = isupper(cipher[i]) ? 'A' : 'a';
            pt += ((cipher[i]-base)-shift) % 26 + base;
        }
    }
    cout<<"Decryption : "<<pt<<endl;
}

int main()
{
    string pt;
    int shift;
    cout<<"Enter Plain text : ";
    cin>>pt;
    cout<<"Enter shift : ";
    cin>>shift;

    string ct = enc(pt,shift);
    dec(ct,shift);
    return 0;
}
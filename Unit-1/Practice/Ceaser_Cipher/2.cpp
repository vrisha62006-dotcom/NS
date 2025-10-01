#include<iostream>
using namespace std;

string enc(string pt, int shift){
    string ct="";

    for(int i=0; i<pt.length(); i++){
        char c = pt[i];
        char base;

        isupper(c) ? base = 'A' : base = 'a';

        c = (c-base + shift) % 26 + base;

        ct += c;
    }

    cout<<"Cipher Text : "<<ct<<endl;

    return ct;
}

void dec(string ct, int shift)
{
    string pt = "";
    for(int i=0; i<ct.length(); i++)
    {
        char c = ct[i];
        char base;

        isupper(c) ? base='A' : base='a';
        c = (c-base - shift) % 26 + base;
        pt+=c;
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string encryption = enc("hello",3);
    dec(encryption,3);
    return 0;
}
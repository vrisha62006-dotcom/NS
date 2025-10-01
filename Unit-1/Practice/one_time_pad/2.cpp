#include <iostream>
using namespace std;

int main()
{
    string pt, key, ct;
    cout<<"Enter Plain Text : ";
    cin>>pt;
    cout<<"Enter Key : ";
    cin>>key;

    int count=0;
    for(int i=key.length(); i<pt.length(); i++){
        key += key[count%key.length()];
        count++;
    }

    for(int i=0; i<pt.length(); i++)
    {
        char base;
        isupper(pt[i])? base = 'A' : base = 'a';
        ct += (pt[i]-base + key[i]-base) % 26 + base;
    }

    cout<<ct<<endl;

    return 0;
}
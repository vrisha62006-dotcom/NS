#include<iostream>
using namespace std;

string up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string key = "NOPQRSTUVWXYZABCDEFGHIJKLM";

string enc(string pt)
{
    string ct="";
    for(int i=0; i<pt.length(); i++)
    {
        char c = pt[i];
            for(int j=0; j<26; j++){
                if(isupper(c))
                {
                    if(pt[i]==up[j])
                    {
                        ct+=key[j];
                    }
                }
                else
                {
                    if(pt[i]==tolower(up[j]))
                    {
                        ct+=tolower(key[j]);
                    }
                }
            }
        
    }
    cout<<"ct : "<<ct<<endl;
    return ct;
}

void dec(string ct)
{
    string pt="";
    for(int i=0; i<ct.length(); i++)
    {
        for(int j=0; j<26; j++)
        {
            if(isupper(ct[i])){
                if(ct[i]==key[j])
                {
                    pt += up[j];
                }
            }
            else{
                if(ct[i]==tolower(key[j]))
                {
                    pt+=tolower(up[j]);
                }
            }
        }
    }
    cout<<"pt : "<<pt<<endl;
}

int main()
{
    string ct = enc("Hello");
    dec(ct);
    return 0;
}
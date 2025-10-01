#include<iostream>
using namespace std;

int j,i;
string up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string key = "NOPQRSTUVWXYZMLKJIHGFEDCBA";

string enc(string pt)
{
    string ct;
    for(i=0; i<pt.size(); i++){
        for(j=0; j<26; j++){
            if(isupper(pt[i]))
            {
                if(pt[i]==up[i]){
                    ct+=key[j];
                }
            }
            else{
                if(pt[i] == tolower(up[j])){
                    ct += tolower(key[j]);
                }
            }
        }
    }
    ct+='\0';
    cout<<endl<<"Encryption : "<<ct;
    return ct;
}

void dec(string ct){
    string pt;

    for(i=0; i<ct.size(); i++){
        for(j=0;j<26; j++){
            if(isupper(ct[i])){
                if(ct[i]==key[j]){
                    pt+=up[j];
                }
            }
            else{
                if(ct[i] == tolower(key[j])){
                    pt +=tolower(up[j]);
                }
            }
        }
    }

    pt += '\0';
    cout<<endl<<"Decryption : "<<pt<<endl;
}

int main()
{
    string pt, ct;
    cout<<endl<<"Enter pt : ";
    getline(cin,pt);
    ct = enc(pt);
    dec(ct);
    return 0;
}
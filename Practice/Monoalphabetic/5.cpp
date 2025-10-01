#include<iostream>
using namespace std;

string up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string key = "NOPQRSTUVWXYZABCDEFGHIJKLM";

string enc(string pt)
{
    string cipher="";
    for(int i=0; i<pt.length(); i++){
        for(int j=0; j<26; j++){
            if(isupper(pt[i]))
            {
                if(pt[i]==up[j])
                {
                    cipher += key[j];
                }
            }
            else
            {
                if(pt[i]==tolower(up[j]))
                {
                    cipher += tolower(key[j]);
                }
            }
        }
    }
    cout<<"Cipher Text : "<<cipher<<endl;
    return cipher;
}

void dec(string cipher)
{
    string pt="";
    for(int i=0; i<cipher.length(); i++){
        for(int j=0; j<26; j++){
            if(isupper(cipher[i]))
            {
                if(cipher[i]==key[j])
                {
                    pt += up[j];
                }
            }
            else{
                if(cipher[i]==tolower(key[j]))
                {
                    pt += tolower(up[j]);
                }
            }
        }
    }
    cout<<"Decryption : "<<pt<<endl;
}

int main()
{
    string pt;
    cout<<"Enter Plain Text : ";
    cin>>pt;
    string ct = enc(pt);
    dec(ct);
    return 0;
}
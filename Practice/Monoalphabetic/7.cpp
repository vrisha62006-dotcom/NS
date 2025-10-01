#include<iostream>
using namespace std;

string up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string key = "NOPQRSTUVWXYZABCDEFGHIJKLM";

string enc(string pt)
{
    string cipher;
    for(int i=0; i<pt.length(); i++)
    {
        for(int j=0; j<26; j++){
            if(isupper(pt[i]))
            {
                if(pt[i]==up[j])
                {
                    cipher += key[j];
                }
            }
            else{
                if(pt[i]==tolower(up[j]))
                {
                    cipher += tolower(key[j]);
                }
            }
        }
    }
    cout<<"Cipher text : "<<cipher<<endl;
    return cipher;
}

void dec(string ct)
{
    string pt="";

    for(int i=0; i<ct.length(); i++)
    {
        for(int j=0; j<26; j++){
            if(isupper(pt[i]))
            {
                if(ct[i]==key[j])
                    pt+=up[j];
            }
            else{
                if(ct[i]==tolower(key[j]))
                    pt+=tolower(up[j]);
            }
        }
    }
    cout<<"Decryption : "<<pt<<endl;

}

int main()
{
    string a = enc("hello");
    dec(a);
    
    return 0;
}
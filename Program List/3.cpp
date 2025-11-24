#include<iostream>
using namespace std;

string up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string key = "NOPQRSTUVWXYZMLKJIHGFEDCBA";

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
            else{
                if(islower(pt[i]))
                {
                    if(pt[i]==tolower(up[j]))
                    {
                        cipher += tolower(key[j]);
                    }
                }
            }

        }
    }
    cout<<"Cipher : "<<cipher<<endl;
    return cipher;
}

void dec(string ct)
{
    string pt = "";

    for(int i=0; i<ct.length(); i++){
        for(int j=0; j<26; j++){
            if(isupper(ct[i]))
            {
                if(ct[i]==key[j])
                {
                    pt+=up[j];
                }
            }
            else
            {
                if(islower(ct[i]))
                {
                    if(ct[i]==tolower(key[j]))
                    {
                        pt += tolower(up[j]);
                    }
                }
            }
        }
    }
    cout<<"Decryption : "<<pt<<endl;
}

int main()
{

    string ans = enc("hello");
    dec(ans);

    return 0;
}
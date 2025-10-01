#include<iostream>
using namespace std;

string generateKey(string pt,string key)
{
    int j=0;
    for(int i=key.length(); i<pt.length(); i++)
    {
        key += key[i%key.length()];
        j++;
    }
    return key;
}

string enc(string pt, string key)
{
    string cipher="";
    int j=0, ones=0;
    key = generateKey(pt,key);
    for(int i=0; i<pt.length(); i++)
    {
        if(isalpha(pt[i])){
        char base = isupper(pt[i]) ? 'A' : 'a';
        cipher += ((pt[i]-base) + (key[i]-base)) % 26 + base;
        }
        else{
            cipher += pt[i];
        }
    }
    cout<<"Cipher Text : "<<cipher<<endl;
    return cipher;
}

void dec(string cipher, string key)
{
    string pt="";
    key = generateKey(cipher,key);
    for(int i=0; i<cipher.length(); i++)
    {
        if(isalpha(cipher[i])){
        char base = isupper(cipher[i]) ? 'A' : 'a';
        pt += ((cipher[i]-base)-(key[i]-base)+26)%26+base;
        }
        else{
            pt += cipher[i];
        }
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string ct = enc("hello","abc");
    dec(ct,"abc");
    return 0;
}
#include<iostream>
using namespace std;

string enc(string pt, int shift)
{
    string cipher="";
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        cipher += (pt[i]-base + shift)%26+base;
    }
    cout<<"Cipher Text : "<<cipher<<endl;
    return cipher;
}

void dec(string cipher, int shift)
{
    string pt="";
    for(int i=0; i<cipher.length(); i++)
    {
        if(isalpha(cipher[i]))
        {
            char base = isupper(cipher[i]) ? 'A' : 'a';
            pt += ((cipher[i]-base) - shift)%26 + base;
        }
    }
    cout<<"Decryption : "<<pt<<endl;
}

int main()
{
    string pt;
    int shift;
    cout<<"Enter plain text : ";
    cin>>pt;
    cout<<"Enter shift : ";
    cin>>shift;
    string cipher = enc(pt,shift);
    dec(cipher,shift);
    return 0;
}
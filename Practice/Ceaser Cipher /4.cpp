#include<iostream>
using namespace std;

string enc(string pt, int shift)
{
    string cipher="";
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        cipher += ((pt[i]-base) + shift) %26+base;
    }
    cout<<"Cipher Text : "<<cipher<<endl;
    return cipher;  
}

void dec(string ct, int shift)
{
    string pt = "";
    for(int i=0; i<ct.length(); i++){
        char base = isupper(ct[i]) ? 'A' : 'a';
        pt += (ct[i]-base-shift) % 26 + base;
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string ct = enc("hello",4);
    dec(ct,4);
    return 0;
}
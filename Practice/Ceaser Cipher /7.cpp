#include<iostream>
using namespace std;

string enc( string pt, int shift)
{
    string cipher="";
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        cipher += ((pt[i]-base)+shift) % 26 + base;
    }
    cout<<"Cipher : "<<cipher<<endl;
    return cipher;
}

void dec(string cipher, int shift)
{
    string pt="";
    for(int i=0; i<cipher.length(); i++)
    {
        char base = isupper(cipher[i]) ? 'A': 'a';
        pt += ((cipher[i]-base)-shift)%26+base;
    }
    cout<<"Plain Text : "<<pt<<endl;
}

int main()
{
    string a = enc("hello",3);
    dec(a,3);
    return 0;
}
#include<iostream>
using namespace std;
string enc(string pt, string key)
{
    string cipher="";
    int j=0;
    for(int i=key.length(); i<pt.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        cipher += ((pt[i]-base)+(key[i]-base))%26+base;
    }
    cout<<"Cipher : "<<cipher<<endl;
    return cipher;
}

void dec(string ct, string key)
{
    string pt="";
    int j=0;
    for(int i=key.length(); i<ct.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }

    for(int i=0; i<ct.length(); i++)
    {
        char base = isupper(ct[i]) ? 'A':'a';
        pt += ((ct[i]-base)-(key[i]-base)+26)%26+base;
    }
    cout<<"Decrypt : "<<pt<<endl;
}
int main()
{   
    string ct = enc("Hello","Abc");
    dec(ct,"Abc");
    return 0;
}
#include<iostream>
using namespace std;

void enc(string pt, string key)
{
    string dec="";
    int j=0;
    for(int i=key.length(); i<pt.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }

    for(int i=0; i<pt.length(); i++){
        char base = isupper(pt[i]) ? 'A' : 'a';
        dec += ((pt[i]-base) + (key[i]-base)) % 26 + base;
    }
    cout<<"Decryption : "<<dec<<endl;
}

int main()
{

    enc("hello","abc");
    return 0;
}
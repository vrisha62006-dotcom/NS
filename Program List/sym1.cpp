#include<iostream>
using namespace std;

void genKey(int bytes,string name)
{
    cout<<name<<" ("<<bytes*8<<")"<<" bytes : ";
    for(int i=0; i<bytes; i++)
    {
        int val = rand() % 256;
        printf("%02x",val);
    }
    cout<<endl;
}

int main()
{
    genKey(8,"DES");
    genKey(16,"3DES");
    genKey(16,"AES 64");
    genKey(24,"AES 192");
    genKey(32,"AES 256");
    genKey(16,"Blowfish");
    genKey(16,"HMAC MD-5");
    genKey(20,"HMAC MD-SHA1");

    return 0;
}
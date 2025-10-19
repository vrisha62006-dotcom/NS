#include<iostream>
#include<openssl/rand.h>
using namespace std;

void fun(int keylen, string keyname)
{
    unsigned char key[keylen];
    if(!RAND_bytes(key,keylen))
    {
        cout<<"Something went wrong"<<endl;
        return;
    }

    cout<<keyname<<" key : ("<<keylen * 8<<") : ";
    for(int i=0; i<keylen; i++)
    {
        printf("%02x",key[i]);
    }
    cout<<endl;

}

int main()
{
    fun(8,"DES");
    fun(24,"Triple DES");
    fun(16,"AES 128");
    fun(24,"AES 192");
    fun(32,"AES 256");
    fun(16,"Blowfish");
}
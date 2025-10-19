#include<iostream>
#include<openssl/rand.h>
using namespace std;

void fun(int keylength, string keyname)
{
    unsigned char key[keylength];

    if(!RAND_bytes(key,keylength))
    {
        cout<<"Error generating "<<keyname<<endl;
        return;
    }

    cout<<keyname<<" key : ("<<keylength*8<<") : ";
    for(int i=0; i<keylength; i++)
    {
        printf("%02x",key[i]);
    }
}

int main()
{
    fun(8,"DES");

    return 0;
}
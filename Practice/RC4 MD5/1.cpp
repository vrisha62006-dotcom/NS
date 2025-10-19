#include<iostream>
#include<openssl/rc4.h>
#include<openssl/md5.h>
#include<cstring>
using namespace std;

string rc4Fun(const string &key,const string &input)
{
    RC4_KEY rc4;
    unsigned char output[input.length()];

    RC4_set_key(&rc4, key.length(), (const unsigned char*)key.c_str());
    RC4(&rc4,input.length(),(const unsigned char*)key.c_str(), output);

    return string((char*)output,input.length());

}

int main()
{
    cout<<rc4Fun("hello","world");

    return 0;
}
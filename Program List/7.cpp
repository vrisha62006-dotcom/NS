#include<iostream>
using namespace std;

void encrypt(string text, string key)
{
    string msg = "";
    int len = text.length(), keylen = key.length();
    
    int j=0;
    for(int i=keylen; i<len; i++)
    {
        key += key[j%keylen];
        j++;
    }

    for(int i=0; i<len; i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        msg += ((text[i]-base) + (key[i]-base)) % 26 + base;
    }

    cout<<"Cipher : "<<msg<<endl;
}

int main()
{
    encrypt("hello","abc");
    return 0;
}
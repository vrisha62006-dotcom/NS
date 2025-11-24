#include<iostream>
using namespace std;

void encrypt(string text, string key)
{
    int j=0;
    string cipher = "";
    int keylen = key.length();
    for(int i=key.length(); i<text.length(); i++)
    {
        key += key[j%keylen];
        j++;
    }

    for(int i=0; i<text.length(); i++)
    {
        char base = isupper(text[i]) ? 'A' : 'a';
        cipher += ((text[i]-base)+(key[i]-base)) % 26 + base;
    }

    cout<<"Cipher : "<<cipher<<endl;
}

int main()
{
    encrypt("Hello","abc");
    return 0;
}
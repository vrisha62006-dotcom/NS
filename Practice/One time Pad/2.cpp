#include<iostream>
using namespace std;

void enc(string pt, string key)
{
    int j=0;
    string cipher="";
// pt = "Hello" key = "abc"
    // 5        3
    for(int i=key.length(); i<pt.length(); i++)
    {
        key += key[j%key.length()];
        j++;
    }
    cout<<key<<endl;
    for(int i=0; i<pt.length(); i++)
    {
        char base = isupper(pt[i]) ? 'A' : 'a';
        cipher += ((pt[i]-base)+(key[i]-base))%26+base;
    }
    cout<<"Cipher : "<<cipher<<endl;
}

int main()
{
    enc("hello","abc");

    return 0;
}
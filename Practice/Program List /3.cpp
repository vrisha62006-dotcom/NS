#include<iostream>
using namespace std;

string up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string key = "NOPQRSTUVWXYZMLKJIHGFEDCBA";

string encrypt(string text)
{
    string cipher = "";
    for(int i=0; i<text.length(); i++)
    {
        for(int j=0; j<26; j++)
        {
            if(isupper(text[i])){
                if(text[i]==up[j])
                {
                    cipher += key[j];
                }
            }
            else{
                if(text[i]==tolower(up[j]))
                {
                    cipher += tolower(key[j]);
                }
            }   
        }
    }

    cout<<"Cipher : "<<cipher<<endl;
    return cipher;
}

void decrypt(string text)
{
    string pt = "";
    for(int i=0; i<text.length(); i++)
    {
        for(int j=0; j<26; j++)
        {
            if(isupper(text[i]))
            {
                if(text[i]==key[j])
                {
                    pt += up[j];
                }
            }
            else
            {
                if(text[i]==tolower(key[j]))
                {
                    pt += tolower(up[j]);
                }
            }
        }
    }

    cout<<"Plain text : "<<pt<<endl;
}

int main()
{
    string ans = encrypt("hello");
    decrypt(ans);

    return 0;
}
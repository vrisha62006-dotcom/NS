#include<iostream>
using namespace std;

string up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string key = "NOPQRSTUVWXYZMLKJIHGFEDCBA";

string enc(string text)
{
    string ans = "";
    for(int i=0; i<text.length();i++){
        for(int j=0; j<26; j++){
            if(isupper(text[i])){
                if(text[i]==up[j])
                {
                    ans += key[j];
                }
            }
            else
            {
                if((text[i])==tolower(up[j]))
                {
                    ans += tolower(key[j]);
                }
            }
        }
    }

    cout<<"Encryption : "<<ans<<endl;
    return ans;
}

void dec(string text)
{
    string ans = "";

    for(int i=0; i<text.length(); i++)
    {
        for(int j=0; j<26; j++)
        {
            if(isupper(text[i]))
            {
                if(text[i]==key[j])
                {
                    ans += up[j];
                }
            }
            else
            {
                if(text[i]==tolower(key[j]))
                {
                    ans += tolower(up[j]);
                }
            }
        }
    }

    cout<<"Decryption : "<<ans<<endl;

}

int main()
{
    string ans = enc("hello");
    dec(ans);
    return 0;
}
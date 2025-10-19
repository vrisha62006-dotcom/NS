#include<iostream>
#include<string>
using namespace std;

int main()
{
    string data = "1001", key = "1011";
    int keylen = key.length();

    string dividend = data+string(keylen-1,'0');
    string rem = dividend.substr(0,keylen);
    for(int i=keylen; i<=dividend.length(); i++)
    {
        if(rem[0]=='1')
        {
            for(int j=0; j<keylen; j++)
            {
                rem[j] = rem[j]==key[j] ? '0' : '1';
            }
        }
        rem = rem.substr(1);
        if(i<dividend.length())
        {
            rem = rem + dividend[i];
        }
    }
    cout<<rem<<endl;
    return 0;
}
#include<iostream>
using namespace std;

int main()
{
    string data = "1001", key = "1011";
    int keylen = key.size();
    string divisor = data + string(keylen-1, '0');
    string rem = divisor.substr(0,keylen);

    for(int i=keylen; i<=divisor.length(); i++)
    {
        if(rem[0]=='1')
        {
            for(int j=0; j<keylen; j++)
            {
                rem[j] = rem[j]==key[j] ? '0' : '1';
            }
        }
        rem = rem.substr(1);
        if(i<divisor.length())
        {
            rem+=divisor[i];
        }
    }

    cout<<rem<<endl;
    cout<<data+rem<<endl;

    return 0;
}
#include<iostream>
using namespace std;

int main()
{
    string data = "1001", key = "1011";
    string divisor = data + string(key.length()-1,'0');
    int keylen = key.length(), len = divisor.length();
    string rem = divisor.substr(0,keylen);

    for(int i=keylen; i<=len; i++)
    {
        if(rem[0]=='1')
        {
            for(int j=0; j<keylen; j++)
            {
                rem[j] = rem[j]==key[j] ? '0' : '1';
            }

           }
              rem = rem.substr(1);

            if(i<len)
            {
                rem += divisor[i];
            }
         
    }

    cout<<rem<<endl;
    return 0;
}
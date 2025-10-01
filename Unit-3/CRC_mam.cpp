#include<iostream>
#include<cstring>
using namespace std;

char exor(char a, char b)       //performing exor operations
{
    if(a==b)
        return '0';
    else
        return '1';
}

void crc(char data[], char key[])
{
    int datalen = strlen(data);
    int keylen = strlen(key);

    for(int i=0; i<keylen-1; i++)           //appending n-1 zeros to data
    {
        data[datalen+i]='0';
    }
   data[datalen+keylen-1] = '\0';

   int codelen = datalen + keylen - 1;      // length of appended data word

   char temp[20], rem[20];

   for(int i=0; i<keylen; i++)
   {
    rem[i] = data[i];           //considering n bits of data for each step of binary div/exor
   }

   for(int j=keylen; j<=codelen; j++)
   {
    for(int i=0; i<keylen; i++)
    {
        temp[i] = rem[i];         //remainder of previous step is dividend of current step
    }

    if(rem[0]=='0')
    {
        for(int i=0; i<keylen-1; i++){
            rem[i] = temp[i+1];
        }
    }
    else        // else exor the dividend with generator key
    {
        for(int i=0; i<keylen-1; i++)
        {
            rem[i] = exor(temp[i+1],key[i+1]);
        }
    }

    if(j!= codelen)
    {
        rem[keylen-1]= data[j];     //appending next bit of data to remainder obtain by division
    }
    else
    {
        rem[keylen-1]= '\0';
    }

   }

   for(int i=0; i<keylen-1; i++)
   {
    data[datalen+i] = rem[i];       //replace n-1 zeros with n-1 bit CRC
   }
    data[codelen] = '\0';
    cout<<"CRC : "<<rem<<endl;
    cout<<"Dataword : "<<data<<endl;

}

int main()
{
    char key[20], data[20];

    cout<<"Enter data : ";
    cin>>data;

    cout<<"Enter Key : ";
    cin>>key;

    crc(data,key);

    return 0;
}
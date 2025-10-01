//VRC
#include<iostream>
using namespace std;

void enc(string data)
{
    int ones = 0;
    for(int i=0; i<data.length(); i++)
    {
        if(data[i]=='1')
        {
            ones++;
        }
    }
    int choice;
    cout<<"1. Even Parity"<<endl;
    cout<<"2. Odd Parity"<<endl;
    cin>>choice;
    switch(choice){
    
    case 1:
        if(ones%2==0)
        {
            data+='0';
        }
        else{
            data+='1';
        }
        break;
    case 2:
        if(ones%2!=0)
            data+='0';
        else
            data+='1';
        break;
    }
    cout<<"data : "<<data<<endl;
}

int main()
{
    int n;
    cout<<"Enter total values : "<<endl;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        string data;
        cout<<"Enter data : "<<endl;
        cin>>data;
        enc(data);
    }

    return 0;
}
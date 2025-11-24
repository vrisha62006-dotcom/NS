#include<iostream>
using namespace std;

void vrc(string data)
{
    int ones=0,choice;
    for(int i=0; i<data.length(); i++)
    {
        if(data[i]=='1')
        {
            ones++;
        }
    }

    cout<<"Enter your choice : \n1. Odd Parity \n2. Even Parity"<<endl;
    cin>>choice;

    if(choice==1)
    {
        if(ones%2==0)
        {
            data += '1';
        }
        else
            data+='0';
    }
    else if(choice==2)
    {
        if(ones%2==0)
            data+='0';
        else
            data+='1';
    }

    cout<<"VRC : "<<data<<endl;
}

int main()
{

    vrc("1100010");

    return 0;
}
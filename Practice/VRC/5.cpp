#include<iostream>
using namespace std;

void fun(string data)
{
    int ones=0,choice;

    for(int i=0; i<data.length(); i++)
    {
        if(data[i]=='1')
            ones++;
    }

    cout<<"Enter choice : \n1. Odd \n2. Even"<<endl;
    cin>>choice;

    if(choice==1)
    {
        if(ones%2==0)
            data+='1';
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
    string data;
    int n;
    cout<<"Enter n : ";
    cin>>n;

    for(int i=0; i<n; i++){
        cout<<"Enter data : ";
        cin>>data;
        fun(data);
    }

    return 0;
}
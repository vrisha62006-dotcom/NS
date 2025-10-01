#include<iostream>
using namespace std;

void fun(string data)
{
    string vrc="";
    int ones=0,choice;
    for(int i=0; i<data.length(); i++)
    {
        if(data[i]=='1')
        ones++;
    }

    cout<<"Enter your choice : \n1 Odd number \n2 Even number : "<<endl;
    cin>>choice;

    switch(choice)
    {
        case 1:
        if(ones%2==0)
            data+='1';
        else
            data+='0';
            break;
        case 2:
        if(ones%2==0)
            data+='0';
        else
            data+='1';
            break;
    }
    cout<<data<<endl;
}

int main()
{
    fun("100101");
    return 0;
}
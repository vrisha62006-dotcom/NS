#include<iostream>
using namespace std;
int main()
{
    string data = "110101";
    int ones=0,choice;
    for(int i=0; i<data.length(); i++)
    {
        if(data[i]=='1')
        ones++;
    }

    cout<<"Enter your choice : \n1 Odd number \n2 Even number : "<<endl;
    cin>>choice;

    if(choice==1)
    {
        if(ones%2!=0)
        data+='0';
        else
        data+='1';
    }
    else
    {
        if(ones%2==0)
        data+='0';
        else
        data+='1';
    }

    cout<<data<<endl;

    return 0;
}
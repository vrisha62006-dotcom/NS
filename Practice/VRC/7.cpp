#include<iostream>
using namespace std;

void fun(string data)
{
    int choice;
    cout<<"Enter your choice : \n1 Odd number \n2 Even number : "<<endl;
    cin>>choice;
    int ones=0;
    for(int i=0; i<data.length(); i++)
    {
        if(data[i]=='1')
        ones++;
    }

    if(choice==1)
    {
        if(ones%2!=0)
            data+='0';
        else
            data+='1';
    }
    else{
        if(ones%2==0)
            data+='0';
        else
            data+='1';
    }

    cout<<"Data : "<<data<<endl;
}

int main()
{
    string data;
    cout<<"Enter data : ";
    cin>>data;

    fun(data);

    
    return 0;
}
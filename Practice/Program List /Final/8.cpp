#include<iostream>
using namespace std;

void vrc(string msg)
{
    int ones = 0;
    for(int i=0; i<msg.length(); i++)
    {
        if(msg[i]=='1')
        {
            ones++;
        }
    }
    int choice;
    cout<<"Enter choice : \n1. Odd\n2. Even"<<endl;
    cin>>choice;

    if(choice==1){
        if(ones%2==0)
        {
            msg += '1';
        }
        else
        {
            msg += '0';
        }
    }
    else
    {
        if(ones%2==0)
        {
            msg += '0';
        }
        else
        {
            msg += '1';
        }
    }


    cout<<"VRC : "<<msg<<endl;

}

int main()
{

    vrc("1001001");
    return 0;
}
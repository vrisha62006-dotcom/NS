#include<iostream>
using namespace std;

int main()
{
    string ans = "", text="101010";
    int ones = 0,choice;

    for(int i=0; i<text.length(); i++)
    {
        if(text[i]=='1')
            ones++;
    }

    cout<<"Enter choice : \n1. Odd\n2. Even"<<endl;
    cin>>choice;

    if(choice==1)
    {
        if(ones%2==0)
            text+='1';
        else
            text+='0';
    }
    else if(choice==2)
    {
        if(ones%2==0)
            text += '0';
        else
            text += '1';
    }

    cout<<"VRC : "<<text<<endl;

}
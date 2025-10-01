#include<iostream>
using namespace std;

int main()
{
    string data;
    int choice, count=0;
    cout<<"Enter data : ";
    cin>>data;
    cout<<"Enter 1 for Odd and 2 for even : ";
    cin>>choice;

    for(int i=0; i<data.length(); i++)
        {
            char c = data[i];
            if(c=='1')
            {
                count++;
            }
        }

    switch(choice)
    {
        case 1:
            if(count%2==0)
            {
                data = data+'1';
            }
            else
            {
               data = data + '0';
            }
            break;
        case 2:
            if(count%2==0)
            {
                data += '0';
            }
            else{
                data += '1';
            }
            break;
        default:
            cout<<"Invalid Choice "<<endl;

    }

    cout<<"Data : "<<data<<endl;

    return 0;
}
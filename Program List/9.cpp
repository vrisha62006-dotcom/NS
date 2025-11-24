#include<iostream>
using namespace std;

int main()
{
    int row, cols, choice;
    string ans="";
    cout<<"Enter rows : ";
    cin>>row;
    cout<<"Enter columns : ";
    cin>>cols;

    string arr[row];

    cout<<"Enter data : "<<endl;
    for(int i=0; i<row; i++){
        cin>>arr[i];
    }

    cout<<"Enter your choice : \n1. Odd Parity \n2. Even Parity"<<endl;
    cin>>choice;

    for(int j=0; j<cols; j++){
        int ones=0;
        for(int i=0; i<row; i++)
        {
            if(arr[i][j]=='1')
            {
                ones++;
            }
        }

        if(choice==1)
        {
            if(ones%2==0)
                ans += '1';
            else
                ans += '0';
        }
        else if(choice==2)
        {
            if(ones%2==0)
                ans += '0';
            else
                ans += '1';
        }

    }

    cout<<"LRC : "<<ans<<endl;
    return 0;
}
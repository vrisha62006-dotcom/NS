#include<iostream>
using namespace std;

void lrc()
{
    int rows, cols, choice;
    string ans="";
    cout<<"Enter rows : ";
    cin>>rows;
    cout<<"Enter Columns : ";
    cin>>cols;

    string arr[rows];

    cout<<"Enter Data : "<<endl;
    for(int i=0; i<rows; i++)
    {
        cin>>arr[i];
    }
    
    cout<<"Enter your choice : \n1. Odd Parity\n2. Even Parity"<<endl;
    cin>>choice;

    for(int j=0; j<cols; j++){
        int ones = 0;
        for(int i=0; i<rows; i++){
            if(arr[i][j]=='1')
                ones++;
        }
            if(choice==1)
            {
                if(ones%2==0)
                    ans+='1';
                else
                    ans += '0';
            }
            else if(choice==2)
            {
                if(ones%2==0)
                    ans+='0';
                else
                    ans += '1';
            }
       
    }
   cout<<"LRC : "<<ans<<endl;

}

int main()
{
    lrc();
    return 0;
}
#include<iostream>
using namespace std;

int main()
{
    string lrc="";
    int choice,rows,cols;

    cout<<"Enter total rows : ";
    cin>>rows;
    cout<<"Enter total cols : ";
    cin>>cols;
    string data[rows];
    for(int i=0; i<rows; i++)
    {
        cin>>data[i];
    }

    cout<<"Enter your choice : \n1 Odd number \n2 Even number : "<<endl;
    cin>>choice;

    for(int j=0; j<cols; j++){
        int ones=0;
        for(int i=0; i<rows; i++){
            if(data[i][j]=='1')
            {
                ones++;
            }
        }
        if(choice==1){
            if(ones%2==0)
            {
                lrc+='1';
            }
            else
            {
                lrc+='0';
            }
        }
            else{
            if(ones%2==0)
            {
                lrc+='0';
            }
            else
            {
                lrc+='1';
            }
        }
    }
    cout<<"LRC : "<<lrc<<endl;
    return 0;
}
#include<iostream>
using namespace std;

int main()
{
    int rows,cols,choice;
    string lrc="";

    cout<<"Enter total rows : ";
    cin>>rows;
    cout<<"Enter total cols : ";
    cin>>cols;
    
    string data[rows];
    cout<<"Enter rows : "<<endl;
    for(int i=0; i<rows; i++){
        cin>>data[i];
    }

    cout<<"Enter choice : \n1 Odd \n2 Even"<<endl;
    cin>>choice;
    for(int j=0; j<cols; j++){
        int ones=0;
        for(int i=0; i<rows; i++){
            if(data[i][j]=='1')
            {
                ones++;
            }
        }
        if(choice==1)
        {
            if(ones%2==0)
                lrc+='1';
            else
                lrc+='0';
        }
        else
        {
            if(ones%2==0)
                lrc+='0';
            else
                lrc+='1';
        }
    }
    cout<<"LRC : "<<lrc<<endl;
    return 0;
}
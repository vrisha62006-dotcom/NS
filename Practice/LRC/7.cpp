#include<iostream>
using namespace std;

int main()
{
    int rows,cols,choice;
    string lrc="";

    cout<<"Enter rows : ";
    cin>>rows;
    cout<<"Enter cols : ";
    cin>>cols;

    string data[rows];
    cout<<"Enter data : "<<endl;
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
        if(ones%2!=0)
            lrc+='0';
        else
            lrc+='1';
        }
        else{
        if(ones%2==0)
            lrc+='0';
        else
            lrc+='1';
        }
    }
    cout<<"LRC : "<<lrc<<endl;
    return 0;
}
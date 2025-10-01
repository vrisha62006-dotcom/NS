#include<iostream>
using namespace std;

int main()
{
    string word,lrc="";
    int rows,cols;

    cout<<"Enter number of data words : ";
    cin>>cols;

    cout<<"Enter number of rows : ";
    cin>>rows;

    string data[rows];
    cout<<"Enter data : "<<endl;
    for(int i=0; i<rows; i++)
    {
        cin>>data[i];
    }

    for(int i=0; i<cols; i++){
        int ones=0;
        for(int j=0; j<rows; j++){
            if(data[j][i]=='1')
            {
                ones++;
            }
        }
        if(ones%2==0){
            lrc+='0';
        }
        else
        {
            lrc+='1';
        }
    }

    cout<<"LRC : "<<lrc<<endl;

    return 0;
}
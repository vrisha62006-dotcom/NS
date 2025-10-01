#include<iostream>
using namespace std;

int main()
{
    int rows, cols;
    string lrc = "";
    cout<<"Enter rows of data : ";
    cin>>rows;

    cout<<"Enter bits of data : ";
    cin>>cols;

    string data[rows];
    for(int i=0; i<rows; i++)
    {
        cout<<"Row "<<i+1<<" : \t";
        cin>>data[i];
    }

    for(int j=0 ; j<cols; j++){
        int ones=0;
        for(int i=0; i<rows; i++){
            if(data[i][j]=='1')
            {
                ones++;
            }
        }

        if(ones%2==0)
        {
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
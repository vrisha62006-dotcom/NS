#include<iostream>
using namespace std;

int main()
{
    int row, col, ones=0, choice;
    string ans;
    cout<<"Enter rows : ";
    cin>>row;

    cout<<"Enter Columns : ";
    cin>>col;

    char arr[row][col];
    cout<<"Enter values : "<<endl;
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            cin>>arr[i][j];
        }
    }

    cout<<"Enter choice : \n1 Odd\n2. Even"<<endl;
    cin>>choice;

    for(int j=0; j<col; j++){
        ones = 0;
        for(int i=0; i<row; i++){
            if(arr[i][j]=='1')
                ones++;
        }

        if(choice==1)
        {
            if(ones%2==0)
                ans += '1';
            else
                ans += '0';
            }
            else
            {
            if(ones%2==0)
                ans += '0';
            else
                ans += '1';
            }
        
    }

    cout<<ans<<endl;

    return 0;
}
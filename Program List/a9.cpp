#include<iostream>
using namespace std;

int main()
{
    int row, cols,choice;
    string ans = "";
    
    cout<<"Enter Row : ";
    cin>>row;
    cout<<"Enter Columns : ";
    cin>>cols;
    string arr[row];
    
    cout<<"Enter values : "<<endl;
    for(int i=0; i<row; i++)
    {
        cin>>arr[i];
    }

    cout<<"Enter choice : ";
    cin>>choice;

    for(int j=0; j<cols; j++){
        int ones = 0;
        for(int i=0; i<row; i++){
            if(arr[i][j]=='1')
                ones++;
        }
            if(choice==1){
            if(ones%2==0){
                ans += '1';
            }
            else{
                ans += '0';
            }
        }else{
            if(ones%2==0){
                ans += '0';
            }
            else{
                ans += '1';
            }
        }
    }
    cout<<"LRC : "<<ans<<endl;
}
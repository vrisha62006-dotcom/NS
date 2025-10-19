#include<iostream>
using namespace std;

int main()
{
    int framesize = 7, windowsize=3;

    for(int i=1; i<=framesize; i++)
    {
        int end = min(i+windowsize-1,framesize);
        for(int j=i; j<=end; j++)
        {
            cout<<"Sender : Sending Frames "<<j<<endl;
        }
        cout<<"Reciever : Recieved Acknowledgement of frame "<<i<<endl;
    }

    return 0;
}
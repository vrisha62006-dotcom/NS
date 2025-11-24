#include<iostream>
using namespace std;

int main()
{
    int frameSize=7, windowSize = 3;

    for(int start = 1; start<=frameSize; start++)
    {
        int end = min(start+windowSize-1,frameSize);
        for(int i=start; i<=end; i++)
        {
            cout<<"Sender : Sending acknowledgement of Frame "<<i<<endl;
        }
        cout<<"\nReciever : Recieved acknowledgement of Frame "<<start<<endl<<endl;
    }


    return 0;
}
#include<iostream>
using namespace std;

int main()
{
    int windowSize = 3, frameSize = 7;

    for(int start=1; start<=frameSize; start++)
    {
        int end = min(start+windowSize-1,frameSize);
        for(int i=start; i<=end; i++)
        {
            cout<<"Sender : Sending Frame "<<i<<endl;
        }
        cout<<"Reciever : Recieved Acknowledgement of Frame "<<start<<endl;
    }

    return 0;
}
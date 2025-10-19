#include<iostream>
using namespace std;

int main()
{
    int frameSize = 7, windowSize = 3;
    
    for(int start=1; start<=frameSize; start++)
    {
        int end = min(start+windowSize-1,frameSize);
        for(int i=start; i<=end; i++)
        {
            cout<<"Sender : Sending frame "<<i<<endl;
        }
        cout<<"Reciever : Recieving frame "<<start<<endl<<endl;
    }

    return 0;
}
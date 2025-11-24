#include<iostream>
#include<ctime>
using namespace std;

int main()
{
    srand(time(0));
    int frames=1,totalFrames = 7;

    while(frames<=totalFrames)
    {
        bool ack = rand() % 2;
        cout<<"Sender : Acknowledgement sent of Frame "<<frames<<endl;

        if(ack)
        {
            cout<<"Reciever : Acknowledgement recieved successfully of frame "<<frames<<endl<<endl;
            frames++;
        }
        else
        {
            cout<<"Reciever : Acknowledgement failed of frame "<<frames<<" resending frame..."<<endl;
        }

    }

    return 0;
}
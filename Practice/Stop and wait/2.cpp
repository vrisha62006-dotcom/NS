#include<iostream>
#include<ctime>

using namespace std;

int main()
{
    srand(time(0));
    int frames = 1, totalFrames = 7;

    while(frames<=totalFrames)
    {
        cout<<"Sender : Acknowledgement sent for Frame "<<frames<<endl;

        bool ack = rand() % 2;

        if(ack)
        {
            cout<<"Reciever : Acknowledgement recieved for Frame "<<frames<<endl<<endl;
            frames++;
        }
        else{
            cout<<"Reciever : Acknowledgement lost of Frame "<<frames<<" Resending Frame ..."<<endl;
        }

    }

    return 0;
}
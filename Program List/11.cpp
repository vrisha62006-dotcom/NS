#include<iostream>
#include<ctime>

using namespace std;

int main()
{
    srand(time(0));
    int frames = 1, totalFrames = 7;

    while(frames<=totalFrames)
    {
        cout<<"Sender : Sending acknowledgement of Frame "<<frames<<endl;

        bool ack = rand() % 2;

        if(ack)
        {
            cout<<"Reciever : Recieved acknowledgement of Frame "<<frames<<endl<<endl;
            frames++;
        }
        else{
            cout<<"Reciever : Acknowledgement Lost for Frame "<<frames<<". Resending Frame ..."<<endl;
        }

    }

    return 0;
}
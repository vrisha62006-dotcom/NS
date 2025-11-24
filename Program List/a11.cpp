#include<iostream>
#include<ctime>
using namespace std;

int main()
{
    srand(time(0));
    int frames=1, totalframes = 7;

    while(frames<=totalframes)
    {
        cout<<"Sender : Sending frame"<<endl;
        bool ack = rand() % 2;
        if(ack)
        {
            cout<<"Reciever : Frame rec "<<frames<<endl;
            frames++;
        }
        else
        {
            cout<<"Reciever : Frames failed resending "<<frames<<endl<<endl;
        }
    }

    return 0;
}
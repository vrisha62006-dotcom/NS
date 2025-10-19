#include<iostream>
#include<ctime>
using namespace std;

int main()
{
    srand(time(0));

    int frames = 1, totalframes = 7;

    while(frames<=totalframes)
    {
        cout<<"Sender : Sending acknowledgement for frame "<<frames<<endl;
        bool ack = rand()%2;

        if(ack)
        {
            cout<<"Reciever : Received acknowledgement for frame "<<frames<<endl<<endl;
            frames++;
        }
        else
        {
            cout<<"Reciever : Acknowledgement failed for frame "<<frames<<" sending again ..."<<endl;
        }

    }

    return 0;
}
#include<iostream>
#include<ctime>

using namespace std;

int main()
{
    int totalframes = 7, frame = 1;
    srand(time(0));
    while(frame<=totalframes)
    {
        cout<<"\nSender : Sending Acknowledgement for Frame "<<frame<<endl;
        bool ack = rand() % 2;

        if(ack)
        {
            cout<<"Reciever : Acknowledgement recieved for frame "<<frame<<endl;
            frame++;
        }
        else{
            cout<<"Reciever : Acknowledgement Lost for Frame "<<frame<<" Resending frame"<<endl;
        }

    }
    cout<<"\n\nAll Frames sent Successfully"<<endl;

    return 0;
}
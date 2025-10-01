#include<iostream>
#include<vector>

using namespace std;

class SlidingWindow{
public:
    SlidingWindow(int windowSize, int totalFrames) : windowSize(windowSize), totalFrames(totalFrames)
    {
        frames.resize(totalFrames);
        for(int i=0; i<totalFrames; i++)
        {
            frames[i] = i+1;
        }
    }

    void sendFrames()
    {
        int start = 0;
        while(start<totalFrames)
        {
            cout<<"\nSending frames from "<<start+1<<" to ";
            int end = min(start + windowSize,totalFrames);
            cout<<end<<endl;

            for(int i=start; i<end; i++)
            {
                cout<<"Sending Frames : "<<frames[i]<<endl;
            }

            cout<<"Reciever : Acknowledgement recieved for frame "<<frames[start]<<endl;
            start++;
        }
        cout<<"All frames are sent and acknowledged successfully"<<endl;
    }

    private:
        int windowSize;
        int totalFrames;
        vector<int> frames;

};

int main()
{
    int windowSize,totalFrames;

    cout<<"Enter Window Size : ";
    cin>>windowSize;

    cout<<"Enter total number of frames to send : ";
    cin>>totalFrames;

    SlidingWindow protocol(windowSize,totalFrames);
    protocol.sendFrames();

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int windowSize, totalFrames;

    cout << "Enter Window Size : ";
    cin >> windowSize;

    cout << "Enter total number of frames to send : ";
    cin >> totalFrames;

    for (int start = 1; start <= totalFrames; start++) {
        int end = min(start + windowSize - 1, totalFrames);

        cout << "\nSending frames from " << start << " to " << end << endl;

        for (int i = start; i <= end; i++) {
            cout << "Sending Frames : " << i << endl;
        }

        cout << "Reciever : Acknowledgement recieved for frame " << start << endl;
    }

    return 0;
}

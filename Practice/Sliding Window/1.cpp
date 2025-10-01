#include <iostream>
using namespace std;

int main() {
    int windowSize, totalFrames;

    cout << "Enter Window Size: ";
    cin >> windowSize;

    cout << "Enter Total Number of Frames to Send: ";
    cin >> totalFrames;

    cout << "\n--- Sliding Window Protocol Simulation ---\n";

    int sent = 1;   // frame counter

    while (sent <= totalFrames) {
        // Send frames within window
        cout << "\nSender: Sending frames ";
        int end = min(sent + windowSize - 1, totalFrames);

        for (int i = sent; i <= end; i++) {
            cout << i << " ";
        }
        cout << endl;

        // Simulate receiver ACK
        for (int i = sent; i <= end; i++) {
            cout << "Receiver: Frame " << i << " received. Sending ACK " << i << endl;
        }

        // Move window
        sent = end + 1;
    }

    cout << "\nAll " << totalFrames << " frames sent and acknowledged successfully.\n";

    return 0;
}

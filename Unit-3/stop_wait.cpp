#include <iostream>
#include <cstdlib>   // for rand()
#include <ctime>     // for time()
using namespace std;

int main() {
    srand(time(0)); // seed for randomness
    int totalFrames = 5;
    int frame = 1;

    cout << "---- Stop and Wait Protocol Simulation ----\n";

    while (frame <= totalFrames) {
        cout << "\nSending Frame " << frame << "...";

        // Simulate whether ACK is received or lost
        bool ackReceived = rand() % 2;  // 0 or 1 randomly

        if (ackReceived) {
            cout << " ACK received for Frame " << frame << ".";
            frame++; // move to next frame
        } else {
            cout << " ACK lost! Resending Frame " << frame << "...";
            // do not increment frame (resend same frame)
        }
    }

    cout << "\n\nAll frames transmitted successfully!\n";
    return 0;
}

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // random seed

    int frames;
    cout << "Enter number of frames to send: ";
    cin >> frames;

    for (int i = 1; i <= frames; i++) {
        cout << "\nSending Frame " << i << "..." << endl;

        // simulate ack success or failure
        int ack = rand() % 2; // 0 = lost, 1 = received

        if (ack == 1) {
            cout << "ACK received for Frame " << i << " ✅" << endl;
        } else {
            cout << "ACK lost ❌ -> Retransmitting Frame " << i << "..." << endl;
            cout << "ACK received for Frame " << i << " ✅" << endl;
        }
    }

    cout << "\nAll frames sent successfully!" << endl;
    return 0;
}

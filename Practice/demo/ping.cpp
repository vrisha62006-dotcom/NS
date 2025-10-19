#include <iostream>
#include <cmath>
#include <thread>
#include <chrono>
using namespace std;

// Convert IP to integer
unsigned long ipToInt(string ip) {
    int a, b, c, d;
    sscanf(ip.c_str(), "%d.%d.%d.%d", &a, &b, &c, &d);
    return (a << 24) | (b << 16) | (c << 8) | d;
}

// Convert integer to IP
string intToIp(unsigned long ip) {
    return to_string((ip >> 24) & 255) + "." +
           to_string((ip >> 16) & 255) + "." +
           to_string((ip >> 8) & 255) + "." +
           to_string(ip & 255);
}

// Subnetting
void subnet(string ip, int prefix) {
    unsigned long ipInt = ipToInt(ip);
    unsigned long mask = 0xFFFFFFFF << (32 - prefix);
    unsigned long network = ipInt & mask;
    unsigned long broadcast = network | (~mask);

    cout << "\n--- Subnet Info ---\n";
    cout << "IP: " << ip << "/" << prefix << endl;
    cout << "Subnet Mask: " << intToIp(mask) << endl;
    cout << "Network: " << intToIp(network) << endl;
    cout << "Broadcast: " << intToIp(broadcast) << endl;
    cout << "Usable Hosts: " << pow(2, 32 - prefix) - 2 << endl;
}

// Ping Simulation
void ping(string ip) {
    cout << "\n--- PING " << ip << " ---\n";
    for (int i = 1; i <= 4; i++) {
        cout << "Reply from " << ip << ": time=" << (10 + rand() % 30) << "ms\n";
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    cout << "Ping complete.\n";
}

// Traceroute Simulation
void traceroute(string ip) {
    cout << "\n--- TRACEROUTE to " << ip << " ---\n";
    for (int i = 1; i <= 4; i++) {
        cout << i << " 192.168.1." << i << " time=" << (5 + rand() % 20) << "ms\n";
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    cout << "5 " << ip << " time=" << (5 + rand() % 20) << "ms\n";
}

int main() {
    string ip;
    int prefix;
    cout << "Enter IP (e.g., 192.168.1.10): ";
    cin >> ip;
    cout << "Enter prefix (e.g., 24): ";
    cin >> prefix;

    subnet(ip, prefix);
    ping("8.8.8.8");
    traceroute("8.8.8.8");
    return 0;
}

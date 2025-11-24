#include <iostream>
#include <string>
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

// Subnetting Function
void subnetting(string ip, int prefix) {
    unsigned long ipInt = ipToInt(ip);
    unsigned long mask = 0xFFFFFFFF << (32 - prefix);
    unsigned long network = ipInt & mask;
    unsigned long broadcast = network | (~mask);

    cout << "\n--- Subnetting Information ---\n";
    cout << "IP Address       : " << ip << "/" << prefix << endl;
    cout << "Subnet Mask      : " << intToIp(mask) << endl;
    cout << "Network Address  : " << intToIp(network) << endl;
    cout << "Broadcast Address: " << intToIp(broadcast) << endl;
    cout << "Usable Hosts     : " << (pow(2, 32 - prefix) - 2) << endl;
}

// Simulate Ping Command
void ping(string ip) {
    cout << "\n--- PING Simulation to " << ip << " ---\n";
    for (int i = 1; i <= 4; i++) {
        int time = 10 + rand() % 30;  // Random delay
        cout << "Reply from " << ip << ": bytes=32 time=" << time << "ms TTL=64\n";
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    cout << "Ping statistics for " << ip << ": Sent = 4, Received = 4, Lost = 0 (0% loss)\n";
}

// Simulate Traceroute Command
void traceroute(string ip) {
    cout << "\n--- TRACEROUTE Simulation to " << ip << " ---\n";
    for (int i = 1; i <= 5; i++) {
        int time = 5 + rand() % 20;
        cout << i << "   192.168.1." << i << "   time=" << time << "ms\n";
        this_thread::sleep_for(chrono::milliseconds(400));
    }
    cout << "6   " << ip << "   time=" << (5 + rand() % 20) << "ms\n";
}

int main() {
    string ip;
    int prefix;

    cout << "Enter IP Address (e.g., 192.168.1.10): ";
    cin >> ip;
    cout << "Enter Prefix (CIDR, e.g., 24): ";
    cin >> prefix;

    subnetting(ip, prefix);       // Show subnet details
    ping("8.8.8.8");              // Simulate ping to Google DNS
    traceroute("8.8.8.8");        // Simulate traceroute to Google DNS

    return 0;
}

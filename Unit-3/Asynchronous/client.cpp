#include <iostream>
#include <unistd.h>
#include <arpa/inet.h>
#include <string.h>
using namespace std;

int main() {
    int sock = 0;
    struct sockaddr_in serv_addr;
    char buffer[1024];

    // 1. Create socket
    sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) {
        perror("Socket creation failed");
        return 1;
    }

    // 2. Server details
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(8080);

    if (inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr) <= 0) {
        perror("Invalid address");
        return 1;
    }

    // 3. Connect to server
    if (connect(sock, (struct sockaddr*)&serv_addr, sizeof(serv_addr)) < 0) {
        perror("Connection failed");
        return 1;
    }

    cout << "Connected to server." << endl;

    // 4. Synchronous communication (blocking)
    while (true) {
        string msg;
        cout << "Client: ";
        getline(cin, msg);
        send(sock, msg.c_str(), msg.size(), 0);

        memset(buffer, 0, sizeof(buffer));
        int bytes = read(sock, buffer, sizeof(buffer));
        if (bytes <= 0) break;

        cout << "Server: " << buffer << endl;
    }

    close(sock);
    return 0;
}

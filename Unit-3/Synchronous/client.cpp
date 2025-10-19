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

    // 2. Server details
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(8080);
    inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr);

    // 3. Connect
    connect(sock, (struct sockaddr*)&serv_addr, sizeof(serv_addr));
    cout << "Connected to server!" << endl;

    // 4. Communicate (synchronously)
    while (true) {
        // Send message
        cout << "Client: ";
        string msg;
        getline(cin, msg);
        send(sock, msg.c_str(), msg.size(), 0);

        // Receive reply
        memset(buffer, 0, sizeof(buffer));
        int bytes = read(sock, buffer, sizeof(buffer));
        if (bytes <= 0) break;
        cout << "Server: " << buffer << endl;
    }

    close(sock);
    return 0;
}

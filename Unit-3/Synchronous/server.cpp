#include <iostream>
#include <unistd.h>
#include <arpa/inet.h>
#include <string.h>
using namespace std;

int main() {
    int server_fd, client_fd;
    struct sockaddr_in address;
    socklen_t addrlen = sizeof(address);
    char buffer[1024];

    // 1. Create socket
    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    // 2. Bind
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(8080);
    bind(server_fd, (struct sockaddr*)&address, sizeof(address));

    // 3. Listen
    listen(server_fd, 1);
    cout << "Server waiting for client..." << endl;

    // 4. Accept
    client_fd = accept(server_fd, (struct sockaddr*)&address, &addrlen);
    cout << "Client connected!" << endl;

    // 5. Communicate (synchronously)
    while (true) {
        // Receive from client
        memset(buffer, 0, sizeof(buffer));
        int bytes = read(client_fd, buffer, sizeof(buffer));
        if (bytes <= 0) break;
        cout << "Client: " << buffer << endl;

        // Send reply
        cout << "Server: ";
        string msg;
        getline(cin, msg);
        send(client_fd, msg.c_str(), msg.size(), 0);
    }

    close(client_fd);
    close(server_fd);
    return 0;
}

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
    if (server_fd < 0) {
        perror("Socket creation failed");
        return 1;
    }

    // 2. Bind
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(8080);

    if (bind(server_fd, (struct sockaddr*)&address, sizeof(address)) < 0) {
        perror("Bind failed");
        return 1;
    }

    // 3. Listen
    listen(server_fd, 1);
    cout << "Server waiting for client..." << endl;

    // 4. Accept client
    client_fd = accept(server_fd, (struct sockaddr*)&address, &addrlen);
    if (client_fd < 0) {
        perror("Accept failed");
        return 1;
    }

    cout << "Client connected." << endl;

    // 5. Synchronous communication (blocking)
    while (true) {
        memset(buffer, 0, sizeof(buffer));
        int bytes = read(client_fd, buffer, sizeof(buffer));
        if (bytes <= 0) break;

        cout << "Client: " << buffer << endl;

        string reply;
        cout << "Server: ";
        getline(cin, reply);
        send(client_fd, reply.c_str(), reply.size(), 0);
    }

    close(client_fd);
    close(server_fd);
    return 0;
}

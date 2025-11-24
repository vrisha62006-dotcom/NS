#include <iostream>
#include <unistd.h>
#include <arpa/inet.h>
using namespace std;

int main() {
    int server_fd, client_fd;
    struct sockaddr_in serveraddr;

    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    serveraddr.sin_family = AF_INET;
    serveraddr.sin_port = htons(8080);
    serveraddr.sin_addr.s_addr = INADDR_ANY;

    bind(server_fd, (struct sockaddr*)&serveraddr, sizeof(serveraddr));
    listen(server_fd, 3);

    cout << "Server waiting...\n";

    socklen_t len = sizeof(serveraddr);
    client_fd = accept(server_fd, (struct sockaddr*)&serveraddr, &len);

    char buffer[1024] = {0};
    read(client_fd, buffer, 1024);

    cout << "Client: " << buffer << endl;

    char msg[] = "Message received!";
    send(client_fd, msg, strlen(msg), 0);

    close(client_fd);
    close(server_fd);

    return 0;
}

#include <iostream>
#include <unistd.h>
#include <arpa/inet.h>
using namespace std;

int main() {
    int sock = 0;
    struct sockaddr_in servaddr;

    sock = socket(AF_INET, SOCK_STREAM, 0);

    servaddr.sin_family = AF_INET;
    servaddr.sin_port = htons(8080);
    inet_pton(AF_INET, "127.0.0.1", &servaddr.sin_addr);

    connect(sock, (struct sockaddr*)&servaddr, sizeof(servaddr));
    cout << "Connected to server.\n";

    string msg;
    cout << "Enter message: ";
    getline(cin, msg);

    send(sock, msg.c_str(), msg.size(), 0);

    char buffer[1024] = {0};
    read(sock, buffer, 1024);

    cout << "Server: " << buffer << endl;

    close(sock);
    return 0;
}

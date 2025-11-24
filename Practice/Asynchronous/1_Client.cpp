#include<iostream>
#include<unistd.h>
#include<arpa/inet.h>
#include<fcntl.h>
#include<string.h>
using namespace std;

int main(){
    int sock = 0;
    struct sockaddr_in serv_addr;

    // 1. Create Socket
    sock = socket(AF_INET, SOCK_STREAM, 0);

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(8080);
    inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr);

    // 2. Connect
    connect(sock,(struct sockaddr*)&serv_addr, sizeof(serv_addr));
    cout<<"Connected to Server"<<endl;

    //3. Make socket non-blocking
    fcntl(sock,F_SETFL, O_NONBLOCK);

    // 4. Send and recieve message asynchronously
    string msg;
    char buffer[1024];

    while(true)
    {
        cout<<"Enter message : ";
        getline(cin,msg);
        send(sock, msg.c_str(), msg.size(), 0);

        int bytes = read(sock, buffer, sizeof(buffer) - 1);
        if(bytes>0)
        {
            buffer[bytes] = '\0';
            cout<<"Server : "<<buffer<<endl;
        }

    }

    close(sock);
    return 0;

}
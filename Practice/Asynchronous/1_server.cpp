#include<iostream>
#include<unistd.h>
#include<arpa/inet.h>
#include<fcntl.h>
using namespace std;

int main()
{
    int server_fd, client_fd;
    struct sockaddr_in address;
    socklen_t addrlen = sizeof(address);

    // 1. Create socket
    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    // 2. Bind to the port
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(8080);
    bind(server_fd, (struct sockaddr*)&address, sizeof(address));

    // 3. Listen
    listen(server_fd,1);
    cout<<"Server waiting..."<<endl;

    // 4. Accept client
    client_fd = accept(server_fd,(struct sockaddr*)&address, &addrlen);
    cout<<"Client Connected"<<endl;

    // 5. Make socket non blocking
    fcntl(client_fd, F_SETFL, O_NONBLOCK);

    char buffer[1024];
    while(true)
    {
        int bytes = read(client_fd, buffer, sizeof(buffer)-1);
        if(bytes>0)
        {
            buffer[bytes] = '\0';
            cout<<"Client : "<<buffer<<endl;

            string reply = "Message recieved!";
            send(client_fd, reply.c_str(), reply.size(), 0);
        }
        // server keeps running, not blocking if no data
        usleep(100000); //sleep 0.1 seconds to avoid CPU overload
    }

    close(client_fd);
    close(server_fd);

    return 0;
}
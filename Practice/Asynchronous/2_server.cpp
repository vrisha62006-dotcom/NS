#include<iostream>
#include<fcntl.h>
#include<unistd.h>
#include<arpa/inet.h>
#include<string.h>

using namespace std;

int main()
{
    //sblafrs
    int sock,server_fd,client_fd;
    struct sockaddr_in address;
    socklen_t addrlen;

    server_fd = socket(AF_INET,SOCK_STREAM,0);

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(8080);
    bind(server_fd, (struct sockaddr*)&address, sizeof(address));

    listen(server_fd,1);
    cout<<"Server Listening..."<<endl;

    accept(server_fd,(struct sockaddr*)&address, &addrlen);
    cout<<"Client Connected"<<endl;

    fcntl(client_fd, F_SETFL, O_NONBLOCK);

    char buffer[1024];
    while(true)
    {
        int bytes = read(client_fd, buffer, sizeof(buffer)-1);
        if(bytes>0)
        {
            buffer[bytes] = '\0';
            string reply = "Message Recieved";

            send(client_fd,reply.c_str( ),reply.size(),0);
        }
        usleep(100000);
    }
    close(server_fd);
    close(client_fd);

}
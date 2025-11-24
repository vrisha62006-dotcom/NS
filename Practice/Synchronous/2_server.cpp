#include<iostream>
#include<unistd.h>
#include<arpa/inet.h>
#include<string.h>

using namespace std;

int main()
{
    int server_fd,client_fd;
    struct sockaddr_in address;
    socklen_t addrlen;

    server_fd = socket(AF_INET,SOCK_STREAM,0);

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(8080);
    bind(server_fd,(struct sockaddr*)&address, sizeof(address));

    listen(server_fd,1);
    cout<<"Server waiting ..."<<endl;

    accept(server_fd,(struct sockaddr*)&address, &addrlen);

    char buffer[1024];
    string msg;
    while(true)
    {
        memset(buffer,0,sizeof(buffer));
        read(client_fd,buffer,sizeof(buffer));

        cout<<"Enter Message : ";
        cin>>msg;

        send(client_fd,msg.c_str(),msg.size(),0);

    }

    close(client_fd);
    close(server_fd);

    return 0;
}
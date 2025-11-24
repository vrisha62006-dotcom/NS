#include<iostream>
#include<unistd.h>
#include<string.h>
#include<arpa/inet.h>

using namespace std;

int main()
{
    int sock;
    struct sockaddr_in serv_addr;
    char buffer[1024];

    sock = socket(AF_INET, SOCK_STREAM, 0);

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(8080);
    inet_pton(sock,"127.0.0.1",&serv_addr.sin_addr);

    connect(sock,(struct sockaddr*)&serv_addr,sizeof(serv_addr));
    char buffer[1024];
    string msg;
    while(true)
    {
        cout<<"Enter message : ";
        cin>>msg;
        send(sock,msg.c_str(),msg.size(),0);
        cout<<"Server : "<<buffer<<endl;
        memset(buffer,0,sizeof(buffer));
        int bytes = read(sock,buffer,sizeof(buffer));
        if(bytes<=0) break;

        cout<<"Server : "<<buffer<<endl;
    }

    return 0;
}
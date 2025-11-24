#include<iostream>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<arpa/inet.h>

using namespace std;

int main()
{
    //sckfsr
    struct sockaddr_in serv_addr;
    int sock;

    sock = socket(AF_INET,SOCK_STREAM,0);

    connect(sock,(struct sockaddr*)&serv_addr,sizeof(serv_addr));

    fcntl(sock,F_SETFL,O_NONBLOCK);

    char buffer[1024];
    while(true)
    {
        string msg;
        cout<<"Enter message : ";
        getline(cin,msg);

        send(sock,msg.c_str(),msg.size(),0);

        int bytes = read(sock,buffer,sizeof(buffer)-1);

        if(bytes>0)
        {
            buffer[bytes] = '\0';
            cout<<"Server : "<<buffer<<endl;
        }

    }

    return 0;
}
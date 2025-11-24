#include<iostream>
using namespace std;
#include<chrono>
#include<thread>

unsigned long ipToInt(string ip)
{
    int a,b,c,d;
    sscanf(ip.c_str(),"%d.%d.%d.%d",&a,&b,&c,&d);
    return (a<<24) | (b<<16) | (c<<8) | (d);
}

string intToIp(unsigned long ip)
{
    return to_string((ip>>24)&255),to_string((ip>>16)&255),to_string((ip>>8)&255),to_string(ip&255);
}

void subnet(string ip, int prefix)
{
    unsigned long ipInt = ipToInt(ip);
    unsigned long mask = 0xFFFFFFFF<<(32-prefix);
    unsigned long network = mask | ipInt;
    unsigned long broadcast = network & (~mask);

    cout<<"Ip : "<<ip<<endl;
    cout<<"Subnet Masking : "<<intToIp(mask)<<endl;
    cout<<"Network Usage : "<<intToIp(network)<<endl;
    cout<<"Broadcast network : "<<intToIp(broadcast)<<endl;
    cout<<"Usage hosts : "<<(pow(2,(32-prefix))-2)<<endl;
}

void ping(string ip)
{
    cout<<"Ping Simulation : "<<endl;
    for(int i=1; i<=4; i++)
    {
        int time = 10 + rand() % 30;
        cout<<"Recieved frames "<<i<<" bytes = 32 time = "<<time<<" TTL = 64"<<endl;
        this_thread::sleep_for(chrono::milliseconds(400));
    }
    cout<<"Ping statistics : 4 packets sent, 4 packets recieved 0% loss"<<endl;
}

void traceroute(string ip)
{
    cout<<"Traceroute : "<<endl;
    for(int i=1; i<=5; i++)
    {
        int time = 5 + rand() % 20;
        cout<<i<<". 192.68.1."<<i<<" time = "<<time<<endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    cout<<"6. "<<ip<<" time = "<<5+rand()%20<<" ms "<<endl;
}

int main()
{
    subnet("192.168.1.10",24);
    // ping("8.8.8.8");
    // traceroute("8.8.8.8");
    return 0;
}
#include<iostream>
#include<chrono>
#include<string>
#include<cmath>
#include<thread>
using namespace std;

unsigned long ipToInt(string ip)
{
    int a,b,c,d;
    sscanf(ip.c_str(),"%d.%d.%d.%d",&a,&b,&c,&d);
    return (a<<24) | (b<<16) | (c<<8) | d;
}

string intToIp(unsigned long ip)
{
    return to_string((ip>>24)&255),
           to_string((ip>>16)&255),
           to_string((ip>>8)&255),
           to_string(ip & 255);
}

void subnetting(string ip, int prefix)
{
    unsigned long ipInt = ipToInt(ip);
    unsigned long mask = 0xFFFFFFFF << (32-prefix);
    unsigned long network = ipInt & mask;
    unsigned long broadcast = network | (~mask);

    cout<<"\n----Subnetting Information : ----"<<endl;
    cout<<"IP Address : "<<(ip)<<" / "<<prefix<<endl;
    cout<<"Subnet Mask : "<<intToIp(mask)<<endl;
    cout<<"Network Usage : "<<intToIp(network)<<endl;
    cout<<"Broadcast Address : "<<intToIp(broadcast)<<endl;
    cout<<"Usable Hosts : "<<(pow(2,32-prefix)-2)<<endl;

}

void ping(string ip)
{
    cout<<"\n----Ping Simulation for "<<ip<<" : ----"<<endl;
    for(int i=1; i<=4; i++)
    {
        int time = 10 + rand() % 30;
        cout<<"Reply from "<<ip<<" bytes = 32 time = "<<time<<"ms TTL = 64"<<endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    cout<<"Ping Statistics : 4 packets transmitted, 4 packets recieved 0% loss "<<endl;
}

void traceroute(string ip)
{
    cout<<"\n----Traceroute Simulation for "<<ip<<" : ----"<<endl;
    for(int i=1; i<=5; i++)
    {
        int time = 5 + rand() % 20;
        cout<<i<<" 192.68.1."<<i<<" time = "<<time<<" ms"<<endl;
        this_thread::sleep_for(chrono::milliseconds(400));
    }
    cout<<"6 "<<ip<<" time for "<<(5+rand()%20)<<" ms"<<endl;
}

int main()
{
    subnetting("192.68.1.10",24);
    ping("8.8.8.8");
    traceroute("8.8.8.8");
    return 0;
}

#include<iostream>
#include<chrono>
#include<cmath>
#include<thread>

using namespace std;

unsigned long ipToInt(string ip)
{
    int a,b,c,d;
    sscanf(ip.c_str(),"%d.%d.%d.%d",&a,&b,&c,&d);
    return (a<<24) | (b<<16) | (c<<8) | d;
}

string intToIp(unsigned long ip){
    return to_string((ip>>24) & 255) + "."+
            to_string((ip>>16) & 255) + "."+
           to_string((ip>>8)&255)+"."+
           to_string(ip & 255);
}

void subnet(string ip, int prefix)
{
    unsigned long ipInt = ipToInt(ip);
    unsigned long mask = 0xFFFFFFFF<<(32-prefix);
    unsigned long network = mask & ipInt;
    unsigned long broadcast = network | (~mask);

    cout<<"Subnet Info : "<<endl;
    cout<<"IP : "<<prefix<<endl;
    cout<<"Subnet : "<<intToIp(mask)<<endl;
    cout<<"Network : "<<intToIp(network)<<endl;
    cout<<"Broadcast : "<<intToIp(broadcast)<<endl;
    cout<<"Usable Hosts : "<<pow(2,32-prefix)-2<<endl;
}

void ping(string ip)
{
    for(int i=1; i<=4; i++)
    {
        cout<<"Reply from IP "<<ip<<" from time "<<(5+rand()%30)<<" milliseconds"<<endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    cout<<"Ping completed"<<endl;
}

void traceroute(string ip)
{
    for(int i=1; i<=4; i++)
    {
        cout<<i<<" 192.68.1."<<i<<", time = "<<(5 + rand() % 20)<<endl;
    }
    cout<<"5 "<<ip<<" time = "<<(5+rand()%20)<<endl;
}

int main()
{
    string ip;
    int prefix;
    cout << "Enter IP (e.g., 192.168.1.10): ";
    cin >> ip;
    cout << "Enter prefix (e.g., 24): ";
    cin >> prefix;

    subnet(ip, prefix);
    ping("8.8.8.8");
    traceroute("8.8.8.8");

    return 0;
}
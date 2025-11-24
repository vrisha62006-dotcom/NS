#include<iostream>
#include<ctime>
#include<thread>
#include<chrono>

using namespace std;

void traceroute(string ip)
{
    cout<<"Traceroute Simulation : "<<endl;
    for(int i=1; i<=5; i++)
    {
        int time = 5 + rand() % 20;
        cout<<i<<" 192.68.1."<<i<<" time = "<<time<<" ms"<<endl;
        this_thread::sleep_for(chrono::milliseconds(400));
    }
    cout<<"6. "<<ip<<" time = "<<(5+rand()%20)<<" ms"<<endl;
}

void ping(string ip)
{
    cout<<"\nPing Simulation : "<<endl;
    for(int i=1; i<=4; i++)
    {
        int time = 10 + rand() % 30;
        cout<<"Reply from "<<ip<<" bytes = 32, time = "<<time<<", TTL = 64"<<endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    cout<<"Ping statistics : 4 packets sent, 4 packets recieved, 0% loss"<<endl;
}

int main()
{
    // traceroute("8.8.8.8");
    ping("8.8.8.8");
    return 0;
}
#include<iostream>
using namespace std;

void rs(string str)
{
    unsigned int hash = 0;
    unsigned int a,b;
    a = 63689, b = 378551;
    for(char c : str)
    {
        hash = hash * a + c;
        a *= b;
    }
    cout<<"RS : "<<hash<<endl;
}

void bkdr(string str)
{
    unsigned int seed = 131;
    unsigned int hash = 0;
    for(char c : str)
    {
        hash = hash * seed + c;
    }
    cout<<"BKDR : "<<hash<<endl;
}

void js(string str)
{
    unsigned int hash = 1315423911;
    for(char c : str)
    {
        hash ^= (hash<<5)+c+(hash>>2);
    }
    cout<<"JS : "<<hash<<endl;
}

void  sdbm(string str)
{
    unsigned int hash = 0;
    for(char c : str)
    {
        hash = c + (hash<<6) + (hash<<16) - hash;
    }
    cout<<"SDBM : "<<hash<<endl;
}

void djb(string str)
{
    unsigned int hash = 5381;
    for(char c : str)
    {
        hash = ((hash << 5) + hash) + c;
    }
    cout<<"DJB : "<<hash<<endl;
}


int main()
{
    string str = "HELLO";
    rs(str);
    js(str);
    bkdr(str);
    sdbm(str);
    djb(str);
    return 0;
}
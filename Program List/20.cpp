#include<iostream>
using namespace std;


void bkdr(string str)
{
    int seed = 131;
    unsigned int hash = 0;
    for(char c : str)
    {
        hash = hash * seed + c;
    }
    cout<<"BKDR : "<<hash<<endl;
}

void RS(string str)
{
    int a = 63689;
    int b = 378551;
    unsigned int hash = 0;
    
    for(char c : str)
    {
        hash = hash * a + c;
        a *= b;
    }

    cout<<"RS Hash : "<<hash<<endl;
}

void JS(string str)
{
    unsigned int hash = 1315423911;
    for(char c : str)
    {
        hash ^= (hash<<5) + c + (hash>>2);
    }
    cout<<"JS Hash : "<<hash<<endl;
}

void sdbm(string str)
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
    for(char c:str)
    {
        hash = ((hash<<5)+hash) + c;
    }

    cout<<"DJB : "<<hash<<endl;
}

int main()
{
    string str = "HELLO";
    bkdr(str);
    RS(str);
    JS("hello");
    sdbm(str);
    djb("hello");
    return 0;
}
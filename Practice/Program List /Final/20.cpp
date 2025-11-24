#include<iostream>
using namespace std;

void bkdr(string str)
{
    int seed = 131;
    unsigned int hash = 0;

    for(char c : str)
    {
        hash = (hash * seed) + c;
    }
    cout<<"BKDR Hash : "<<hash<<endl;
}

void rs(string str)
{
    unsigned int a = 63689;
    unsigned int b = 378551;
    unsigned int hash = 0;
    for(char c : str)
    {
        hash = hash * a + c;
        a *= b;
    }
    cout<<"RS Hash : "<<hash<<endl;
}

void js(string str)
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
    for(char c : str)
    {
        hash = ((hash<<5)+hash)+c;
    }
    cout<<"DJB Hash : "<<hash<<endl;
}

int main()
{
    string s1 = "HELLO", s2 = "hello";
    bkdr(s1);
    rs(s1);
    js(s2);
    djb(s2);
    sdbm(s1);
    return 0;
}

// BKDR Hash : 4180557678
// RS Hash : 2180216946
// JS Hash : 1729687499
// SDBM Hash : 3398019346
// DJB Hash : 261238937
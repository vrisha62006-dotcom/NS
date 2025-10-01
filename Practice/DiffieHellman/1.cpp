#include<iostream>
using namespace std;

int modPower(int base, int exp, int mod)
{
    int result = 1;

    while(exp>0)
    {
        if(exp % 2 != 0)
        {
            result = (result * base) % mod;
        }

        base = (base * base) % mod;

        exp /= 2;
    }

    return result;
}

int main()
{
    int G,a,A,P,b,B;
    a = 6;
    b = 15;

    G = 5;
    P = 23; 

    A = modPower(G,a,P);
    B = modPower(G,b,P);

    cout<<"Alice private key : "<<a<<" Public Key : "<<A<<endl;
    cout<<"Bob private key : "<<b<<" Public Key : "<<B<<endl;

    return 0;
}
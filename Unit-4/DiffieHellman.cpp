#include<iostream>

using namespace std;

long long modPow(long long base, long long exp, long long mod)
{
    long long result = 1;
    base %= mod;

    while(exp>0)
    {
        if(exp % 2 == 1)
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
    long long P = 23;   //prime modulus
    long long G = 5;    //prime root

    long long a = 6;    //Alice private key
    long long b = 15;   //bob private key

    long long A = modPow(G,a,P);    //Alice public key
    long long B = modPow(G,b,P);    //Bob public key

    cout<<"Alice's Private Key : "<<a<<", Public Key : "<<A<<endl;
    cout<<"Bob's Private Key : "<<b<<", Public Key : "<<B<<endl;

    return 0;
}
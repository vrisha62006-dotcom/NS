#include<iostream>
using namespace std;

int modpower(int base, int exp, int mod)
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
    int g,x,p,q;
    g = 4, x = 6, p = 23, q = 11;
    cout<<"Public Key : "<<modpower(g,x,p)<<endl;
    cout<<"Private Key : "<<x<<endl;
    return 0;
}
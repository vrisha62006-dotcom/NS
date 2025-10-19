#include<iostream>
using namespace std;

void modpower(int base, int exp, int mod)
{
    int result = 1;
    while(exp>0)
    {
        if(exp%2!=0){
        result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp/=2;
    }

    cout<<"Public Key : "<<result<<endl;
}

int main()
{
    int g,x,p,q;
    p = 23, x = 6, g = 4, q = 11;

    cout<<"Private Key : "<<x<<endl;
    modpower(g,x,p);

    return 0;
}
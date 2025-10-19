#include<iostream>
using namespace std;

void modpower(int base, int exp, int mod)
{
    int result = 1;
    while(exp>0)
    {
        if(exp % 2 != 0){
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp/=2;
    }
    cout<<result<<endl;
}

int main()
{
    int p,q,g,x;
    p = 23, q = 11, g = 4, x = 6;
    modpower(g,x,p);

    return 0;
}
#include<iostream>
using namespace std;

void modInverse(int a, int b)
{
    int temp_phi = b, q, r;
    int t1=0, t2 = 1, temp;

    while(a>1)
    {
        q = a/b;
        r = a%b;

        a = b;
        b = r;

        temp = t1;
        t1 = (t2 - q * t1);
        t2 = temp;
    }

    if(t2<0)
    {
        t2 += temp_phi;
    }
    cout<<t2<<endl;
}

int main()
{
    int p,q,r,phi,n,e;
    e = 35, p = 13, q = 17;

    n = p * q;
    phi = (p-1) * (q-1);
    
    modInverse(e,phi);

    return 0;
}
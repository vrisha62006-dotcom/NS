#include<iostream>
using namespace std;

int modInverse(int e, int phi)
{
    int a = e, b = phi;
    int temp_phi = b;
    int t1 = 0, t2 = 1;
    int q, r, temp;

    while(a>1)
    {
        q = a/b;
        r = a%b;

        a = b;
        b = r;

        temp = t1;
        t1 = t2 - q * t1;
        t2 = temp;
    }

    if(t2<0)
    {
        t2 += temp_phi;
    }

    return t2;
}

int main()
{
    int p, q, n, e, d, phi;
    p = 13, q = 17, e = 35;
    n = p * q;
    phi = (p-1) * (q-1);

    d = modInverse(e, phi);

    cout<<"Public key : ("<<e<<", "<<n<<")"<<endl;
    cout<<"Private key : ("<<d<<", "<<n<<")"<<endl;

    return 0;
}
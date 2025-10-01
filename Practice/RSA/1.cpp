#include<iostream>
using namespace std;

int modInverse(int e, int phi)
{
    int q,r,t1=0,t2=1,temp;
    int a = e;
    int b = phi;
    int temp_phi = b;

    while(a>1)
    {
        q = a/b;
        r = a % b;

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
    int p,q,phi,n,e,d;
    p = 17, q= 11, e = 7;
    n = p * q;
    phi = (p-1) * (q-1);

    d = modInverse(e,phi);

    cout<<"Public Key : (e,n) : ("<<e<<", "<<n<<")"<<endl;
    cout<<"Private Key : (d,n) : ("<<d<<", "<<n<<")"<<endl;
    return 0;
}
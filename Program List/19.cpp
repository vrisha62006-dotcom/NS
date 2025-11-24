#include<iostream>
using namespace std;

void rsa(int a, int b)
{
    int temp_phi = b;
    int q, r;
    int t1=0, t2=1, temp;

    while(a>1)
    {
        q = a/b;
        r = a%b;

        a=b;
        b=r;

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

int modInverse(int base, int exp, int mod)
{
    int result=1;
    while(exp>0)
    {
        if(exp%2!=0)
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
    // RSA
    int p,q,e,phi;

    p = 13, q = 17, e = 35;
    phi = (p-1) * (q-1);

    rsa(e,phi);


    //Deffie - Hellman
    int G,P,a,b;
    a = 6;
    b = 15;

    G = 5;
    P = 23; 

    int A = modInverse(G,a,P);
    int B = modInverse(G,b,P);

    cout<<"Alice private Key "<<a<<" Public Key "<<A<<endl;
    cout<<"Bob private Key "<<b<<" Public Key "<<B<<endl;

    return 0;
}
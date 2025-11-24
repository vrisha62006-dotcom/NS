#include<iostream>
using namespace std;

void rsa(int a, int b)
{
    int temp_phi = b;
    int temp,t1=0,t2=1,q,r;

    while(a>1)
    {
        q = a/b;
        r = a%b;

        a = b;
        b = r;

        temp = t1;
        t1 = (t2-q*t1);
        t2 = temp;
    }

    if(t2<0)
    {
        t2 += temp_phi;
    }

    cout<<"RSA : "<<t2<<endl;

}

int modInverse(int base, int exp, int mod)
{
    int result=1;
    while(exp>0)
    {   
        if(exp%2!=0){
        result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp/=2;
    }
    return result;
}

int main()
{
    int a,b,phi,e=35;
    a=13,b=17;
    phi = (a-1) * (b-1);
    rsa(e,phi);

    int G,P,A,B;
    a = 6;
    b = 15;

    G = 5;
    P = 23; 

    A = modInverse(G,a,P);
    B = modInverse(G,b,P);

    cout<<"Alice Public Key : "<<A<<endl;
    cout<<"Bob Public Key : "<<B<<endl;

    return 0;
}
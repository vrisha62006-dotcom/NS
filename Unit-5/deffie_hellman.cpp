#include<iostream>
using namespace std;

long long power(int g, int x, int p)
{
    long long result = 1;
    for(int i=0; i<x; i++)
    {
        result = (result * g) % p;
    }
    return result;
}

int main()
{
    int g, p, a, b;
    cout<<"Enter Primitive root of P : ";
    cin>>p;

    cout<<"Enter Primitive root of P(g) : ";
    cin>>g;

    cout<<"Enter Private Key of A : ";
    cin>>a;

    cout<<"Enter Private Key of B : ";
    cin>>b;

    long long pubA = power(g,a,p);
    long long pubB = power(g,b,p);

    cout<<"Public key A : "<<pubA<<endl;
    cout<<"Public key B : "<<pubB<<endl;
    
    long long A = power(pubB,a,p);
    long long B = power(pubA,b,p);
    
    cout<<"Shared key A : "<<A<<endl;
    cout<<"Shared key B : "<<B<<endl;

    if(A==B){
        cout<<"Shared Key established Successfully. "<<endl;
    }
    else{
        cout<<"Keys dont match. Something went wrong"<<endl;
    }

    return 0;
}
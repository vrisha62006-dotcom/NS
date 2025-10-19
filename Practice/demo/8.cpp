#include<iostream>
using namespace std;

void fun(int a, int b)
{
    int t1 = 0, t2 = 1;
    int q,r,temp, temp_phi = b;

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

    cout<<t2<<endl;

}

int main()
{
    int  p = 13, q = 17, e= 35;
    int n = p * q;
    int phi = (p-1) * (q-1);
    fun(e,phi);
    return 0;
}
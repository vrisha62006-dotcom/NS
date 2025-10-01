#include <iostream>
using namespace std;

int modPower(int base, int exp, int mod)
{
    int result = 1;

    while(exp>0)
    {
        if(exp % 2 != 0)
        {
            result = (result * base) % mod;
        }
        base = (base*base) % mod;
        exp /= 2;
    }

    return result;
}

int main()
{
    int p, q, g, x, y;

    p = 23;     //prime modulus
    q = 11;     //prime divisor
    g = 4;      //generator(base)

    x = 6;      //private key
    y = modPower(g,x,p);       //public key

    cout << "Private key (x): " << x << endl;
    cout << "Public key (y): " << y << endl;


}
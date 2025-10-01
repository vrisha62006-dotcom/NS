#include <iostream>
using namespace std;

// Extended Euclidean Algorithm to find modular inverse
int modInverse(int e, int phi) {
    int a = e;   // assign e → a (like manual steps)
    int b = phi; // assign phi → b

    int b0 = b;  // store original phi(n) for later adjustment
    int t1 = 0, t2 = 1;  // like manual coefficients
    int q, r, temp;

    while (a > 1) {
        q = a / b;        // quotient
        r = a % b;        // remainder

        a = b;            // move forward
        b = r;

        temp = t1;
        t1 = t2 - q * t1; // update t values
        t2 = temp;
    }

    if (t2 < 0) {
        t2 += b0;  // ensure positive
    }
    return t2;     // this is d
}

int main() {
    int p = 17;   // 1st prime
    int q = 11;   // 2nd prime
    int n = p * q;         // modulus n
    int phi = (p - 1) * (q - 1); // phi(n)

    int e = 7;   // public exponent
    int d = modInverse(e, phi);  // private exponent

    cout << "p = " << p << endl;
    cout << "q = " << q << endl;
    cout << "n = p * q = " << n << endl;
    cout << "phi(n) = (p-1)*(q-1) = " << phi << endl;

    cout << "Public Key (e, n) = (" << e << ", " << n << ")" << endl;
    cout << "Private Key (d, n) = (" << d << ", " << n << ")" << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main()
{
    int i, j;
    string cipher, key, m;

    cout<<"Enter plain text : ";
    cin>>m;
    cout<<"Enter Key : ";
    cin>>key;
    int mod = key.size();

    j=0;
    for(i=mod; i<m.size(); i++)
    {
        key = key + key[i%mod];
        j++;
    }

    for(i=0; i<m.size(); i++){
        char base;
        
        isupper(m[i]) ? base = 'A' : base = 'a';
        cipher += (key[i]-base + m[i]-base) % 26 + base;
    }

    cout<<cipher<<endl;

    return 0;
}
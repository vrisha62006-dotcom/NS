#include<iostream>
using namespace std;

unsigned fun(string str)
{
   unsigned int a = 63689;
    unsigned int b = 378551;
    unsigned  hash = 0;

    // for (int i = 0; i < str.length(); i++) {
    // hash = hash * a + str[i];
    // a *= b;
    // }

    for(char c : str)
    {
        hash = hash * a + c;
        a *= b;
    }
    return hash;
}

int main()
{
    string input;
    cout<<"Enter a string : ";
    getline(cin,input);

    cout<<"RS Hash : "<<fun(input)<<endl;
    return 0;
}
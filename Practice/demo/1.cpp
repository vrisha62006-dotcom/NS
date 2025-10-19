#include<iostream>
using namespace std;

string enc(string text, int key)
{
    int len = text.length();
    int row = (key+len-1)/key;
    char matrix[row][key];
    int a = 0;
    string res = "";

    for(int i=0; i<row; i++)
    {
        for(int j=0; j<key; j++)
        {
            if(a<len)
            {
                matrix[i][j] = text[a++];
            }
            else{
                matrix[i][j] = 'X';
            }
        }
    }

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            res.push_back(matrix[i][j]);
        }
    }
    cout<<res<<endl;
    return res;
}

void dec(string text, int key)
{
    int len = text.length();
    int row = (len + key - 1)/key;
    char matrix[row][key];
    int a = 0;
    string res="";

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
                matrix[i][j] = text[a++];
       }
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            res.push_back(matrix[i][j]);
        }
    }

    while(!res.empty() && res.back()=='X')
    {
        res.pop_back();
    }

    cout<<res<<endl;

}

int main()
{

    string ans = enc("Hello",3);
    dec(ans,3);
    return 0;
}
#include<iostream>
using namespace std;

string enc(string text, int key)
{
    string res="";
    int len = text.length();
    int row = (len + key - 1) / key;
    int matrix[row][key];
    int k=0;

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            if(k<len){
            matrix[i][j] = text[k++];
            }
            else{
                matrix[i][j] = 'X';
            }
        }
    }

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            res += matrix[i][j];
        }
    }

    return res;
}

string dec(string text, int key)
{
    string res="";
    int len = text.length(), k = 0;
    int row = (len + key - 1) / key;
    int matrix[row][key];

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            matrix[i][j] = text[k++];
        }
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++){
            res += matrix[i][j];
        }
    }

    while(!res.empty() && res.back()=='X'){
        res.pop_back();
    }

    return res;
}

int main()
{
    string cipher = enc("hello",3);
    cout<<cipher<<endl;

    string plain = dec(cipher,3);
    cout<<plain<<endl;

    return 0;
}
#include<iostream>
using namespace std;

string encrypt(string text, int key)
{
    int len = text.length();
    int row = (len + key - 1) / key;
    string res = "";
    int k=0;
    char matrix[row][key];

    for(int i=0; i<row; i++){
        for(int j=0; j<key; j++)
        {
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

string decrypt(string text, int key)
{
    int len = text.length();
    int row = (len + key - 1) / key;
    int k=0;
    char matrix[row][key];

    for(int j=0; j<key; j++){
        for(int i=0; i<row; i++){
            matrix[i][j] = text[k++];
        }
    }

    string res="";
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
    string cipher = encrypt("Hello",3);
    cout<<cipher<<endl;
    string plain = decrypt(cipher,3);
    cout<<plain<<endl;
    return 0;
}
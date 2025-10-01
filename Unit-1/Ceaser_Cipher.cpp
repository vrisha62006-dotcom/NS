#include<iostream>
using namespace std;

string encryption(string plainText, int shift){
    string cipherText = "";
    for(int i=0; i<plainText.length(); i++){
        char c = plainText[i];

        if(isupper(c)){
            c = (c - 'A' + shift) % 26+'A';
        }
        else if(islower(c)){
            c = (c-'a'+shift)%26+'a';
        }

        cipherText += c;
    }
    return cipherText;
}

string decryption(string plainText, int shift){
    string cipherText = "";
    for(int i=0; i<plainText.length(); i++){
        char c = plainText[i];

        if(isupper(c)){
            c = (c - 'A' - shift) % 26+'A';
        }
        else if(islower(c)){
            c = (c - 'a' - shift)%26+'a';
        }

        cipherText += c;
    }
    return cipherText;
}

int main()
{
    string pt;
    int key;
    cout<<"Enter Plain Text : "<<endl;
    cin>>pt;

    cout<<"Enter Key Value : "<<endl;
    cin>>key;

    cout<<"Cipher Text : "<<encryption(pt,key)<<endl;

    cout<<"Enter Plain Text : "<<endl;
    cin>>pt;

    cout<<"Enter Key Value : "<<endl;
    cin>>key;
    cout<<"Decrypted Text : "<<decryption(pt,key)<<endl;

    return 0;
}
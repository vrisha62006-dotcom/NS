#include<iostream>
using namespace std;

int main(){
    int i,j;
    string msg, key, cipher;

    cout<<"Enter Plain Text : "<<endl;
    cin>>msg;
    cout<<"Enter Key : "<<endl;
    cin>>key;

    int key_size = key.size();
    j=0;
    for(i=key_size; i<msg.size(); i++)
    {
        key += key[j%key_size];
        j++;
    }

    for(int i=0; i<msg.size(); i++){
        char c = msg[i];
        if(isupper(c))
        {
            cipher += (key[i]-'A'+msg[i]-'A')%26+'A';
        }
        else if(islower(c))
        {
            cipher += (key[i]-'a'+msg[i]-'a')%26+'a';
        }
    }

    cout<<"Cipher Text : "<<cipher<<endl;

    return 0;
}
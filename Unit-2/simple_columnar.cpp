#include<iostream>
#include<string>
using namespace std;

string encrypt(string text, int key)
{
    int len = text.length();
    int rows = (len + key - 1) / key; //ceil division

    char matrix[rows][key];
    int k=0;

    //Fill matrix row wise

    for(int i=0; i<rows; i++){
        for(int j = 0; j < key; j++){
            if(k<len)
            {
                matrix[i][j] = text[k++];
            }
            else{
                matrix[i][j] = 'X'; //padding
            }
        }
    }

        // Read column-wise
        string cipher = "";
        for(int j=0; j<key; j++){
            for(int i=0; i<rows; i++){
                cipher += matrix[i][j];
            }
        }
    
    return cipher;

}

string decrypt(string cipher, int key)
{
    int len = cipher.length();
    int rows = (len + key - 1) / key;

    char matrix[rows][key];
    int k = 0;

    // fill matrix row-wise
    for(int j=0; j<key; j++){
        for(int i=0; i<rows; i++){
            matrix[i][j] = cipher[k++];
        }
    }

    // Read row-wise
    string plain = "";
    for(int i=0; i<rows; i++){
        for(int j=0; j<key; j++){
            plain += matrix[i][j];
        }
    }

    while(!plain.empty() && plain.back() == 'X'){
        plain.pop_back();
    }
    
    return plain;
}

int main()
{
    int key;
    string text;

    cout<<"Enter Plain Text : ";
    getline(cin,text);

    cout<<"Enter key (number of columns ) : ";
    cin>>key;

    string cipher = encrypt(text, key);
    cout<<"\nEncrypted text : "<<cipher<<endl;

    string plain = decrypt(cipher, key);
    cout<<"Decrypted Text : "<<plain<<endl;

    return 0;
}
#include<iostream>
#include<string>
#include<cryptopp/rc4.h>
#include<cryptopp/md5.h>
#include<cryptopp/hex.h>
#include<cryptopp/filters.h>

using namespace CryptoPP;
using namespace std;

int main()
{
    string input;

    cout<<"Enter a string : ";
    cin>>input;

    //RC4 Encryption
    string key = "secretkey"; //Secret key for RC4
    string cipher,recovered;

    RC4 rc4Dec((byte*)key.c_str(),key.size());
    StringSource(cipher, true, new StreamTransformationFilter(rc4Dec, new StringSink(recovered)));

    cout<<"\n===RC4==="<<endl;
    string cipherHex;
    StringSource(cipher, true, new HexEncoder(new StringSink(cipherHex)));
    cout << "Encrypted (Hex): " << cipherHex << endl;
    cout << "Decrypted: " << recovered << endl;
    cout << (input == recovered ? "Match" : "Mismatch") << endl;

    // MD5 Hash 
    string md5Hash;
    MD5 hash;
    StringSource(input, true, new HashFilter(hash, new HexEncoder(StringSink(md5Hash))));

    cout<<"\n==MD5==="<<endl;
    cout<<"MD5 Hash : "<<md5Hash<<endl;

    return 0;

}
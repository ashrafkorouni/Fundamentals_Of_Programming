#include <iostream>
#include<string>
using namespace std;

string ReadText()
{
    string Text;

    cout << "Please Enter Text:\n";
    getline(cin, Text);

    return Text;
}

string EncryptText(string Text, short EncryptionKey)
{
    for (int i = 0; i < Text.length(); i++)
    {
        Text[i] = char( (int) Text[i] + EncryptionKey);
    }
    return Text;
}   

string DecryptText(string Text, short EncryptionKey)
{
    for (int i = 0; i < Text.length(); i++)
    {
        Text[i] = char( (int) Text[i] - EncryptionKey);
    }
    return Text;
}
int main()
{
    const short EncryptionKey = 2;

    string Text = ReadText();
    string AfterEncrypton = EncryptText(Text, EncryptionKey);
    string AftreDecryption = DecryptText(AfterEncrypton, EncryptionKey);

    cout << "\nText Before Encryption : " << Text << endl;
    cout << "Text After Encryption : " << AfterEncrypton << endl;
    cout << "Text After Decryption : " << AftreDecryption << endl;
    

    return 0;
}
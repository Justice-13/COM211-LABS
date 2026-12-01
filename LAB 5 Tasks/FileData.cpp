
#include <iostream>
#include <fstream>
using namespace std;

string Reverse(string text)
{
    string rev = "";
    for (int i = text.length() - 1; i >= 0; i--)
        rev += text[i];

    return rev;
}

int main()
{
    ifstream file("data.txt");
    string fileData;

    getline(file, fileData);
    file.close();

    int vowels = 0, words = 1;

    for (int i = 0; i < fileData.length(); i++)
    {
        char c = fileData[i];

        if (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u' || c == 'A' ||
            c == 'E' || c == 'I' || c == 'O' || c == 'U')
            vowels++;

        if (c == ' ')
            words++;
    }

    cout << "Number of vowels: " << vowels << endl;
    cout << "Number of words: " << words << endl;

    cout << "Reversed statement: " << Reverse(fileData) << endl;

    for (int i = 0; i < fileData.length(); i++)
    {
        if (i == 0 || fileData[i - 1] == ' ')
        {
            if (fileData[i + 1] >= 'a' && fileData[i + 1] <= 'z')
                fileData[i + 1] -= 32;
        }
    }

    cout << "Second letters capitalized: " << fileData << endl;

    return 0;
}

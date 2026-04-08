#include <iostream>
#include <string>
#include <conio.h>
#include <cctype>
using namespace std;

int main()
{
    string name;
    cout << "Enter your name: ";
    getline(cin,name);

    for(char &c : name) {
        c = toupper(static_cast<unsigned char>(c));
    }

    cout << "Lowercase: " << name << endl;

    for(char &c : name) {
        c = tolower(static_cast<unsigned char>(c));
    }

    cout << "Uppercase: " << name << endl;

    int counter = 0;

    for(char &c : name) {
        counter += 1;
    }

    cout << "Number of letters: " << counter;

    getch();
    return 0;
}
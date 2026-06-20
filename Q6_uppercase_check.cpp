#include <iostream>
#include <cctype>
using namespace std;

int main(){
    //declaration
    char ch;
    bool isUppercase;

    //input
    cout << "========================================" << endl;
    cout << "        UPPERCASE LETTER CHECKER        " << endl;
    cout << "========================================" << endl;
    cout << "Enter a character: ";
    cin  >> ch;

    //process
    // Logical AND combines range check and isupper() function
    isUppercase = (ch >= 'A' && ch <= 'Z') && (isupper(ch));

    //display
    cout << endl;
    cout << "Character entered: " << ch << endl;
    cout << "Result           : ";
    if (isUppercase)
        cout << "Uppercase letter" << endl;
    else
        cout << "Not an uppercase letter" << endl;
    cout << "========================================" << endl;

    return 0;
}

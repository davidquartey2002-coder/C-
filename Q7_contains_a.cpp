#include <iostream>
#include <string>
using namespace std;

int main(){
    //declaration
    string userInput;
    int    foundPosition;
    bool   containsA;

    //input
    cout << "========================================" << endl;
    cout << "        CHARACTER SEARCH CHECKER        " << endl;
    cout << "========================================" << endl;
    cout << "Enter a string: ";
    getline(cin, userInput);

    //process
    // find() returns string::npos if character is not found
    foundPosition = userInput.find('a');
    containsA     = (foundPosition != string::npos);

    //display
    cout << endl;
    cout << "String entered: " << userInput << endl;
    cout << "Result        : ";
    if (containsA)
        cout << "Contains 'a'" << endl;
    else
        cout << "Does not contain 'a'" << endl;
    cout << "========================================" << endl;

    return 0;
}

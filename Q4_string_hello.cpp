#include <iostream>
#include <string>
using namespace std;

int main(){
    //declaration
    string userInput;
    string targetWord;
    bool   isMatch;

    //input
    cout << "========================================" << endl;
    cout << "           STRING CHECKER               " << endl;
    cout << "========================================" << endl;
    targetWord = "hello";
    cout << "Enter a word: ";
    cin  >> userInput;

    //process
    isMatch = (userInput == targetWord);

    //display
    cout << endl;
    cout << "You entered : " << userInput << endl;
    if (isMatch)
        cout << "Output      : Hello!" << endl;
    else
        cout << "Output      : Goodbye!" << endl;
    cout << "========================================" << endl;

    return 0;
}

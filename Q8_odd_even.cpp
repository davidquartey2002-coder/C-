#include <iostream>
using namespace std;

int main(){
    //declaration
    int  number;
    int  modulusResult;
    bool isOdd;

    //input
    cout << "========================================" << endl;
    cout << "           ODD / EVEN CHECKER           " << endl;
    cout << "========================================" << endl;
    cout << "Enter an integer: ";
    cin  >> number;

    //process
    modulusResult = number % 2;
    isOdd         = (modulusResult != 0);

    //display
    cout << endl;
    cout << "Number entered    : " << number        << endl;
    cout << "Modulus (num % 2) : " << modulusResult << endl;
    cout << "Result            : ";
    if (isOdd)
        cout << "Odd number" << endl;
    else
        cout << "Even number" << endl;
    cout << "========================================" << endl;

    return 0;
}

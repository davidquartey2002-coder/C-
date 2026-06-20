#include <iostream>
using namespace std;

int main(){
    //declaration
    int  number;
    bool isOdd;
    bool isDivisibleBy3;
    bool bothConditions;

    //input
    cout << "========================================" << endl;
    cout << "     ODD AND DIVISIBLE BY 3 CHECKER     " << endl;
    cout << "========================================" << endl;
    cout << "Enter a number: ";
    cin  >> number;

    //process
    isOdd            = (number % 2 != 0);
    isDivisibleBy3   = (number % 3 == 0);
    // Logical AND operator (&&) - both must be true
    bothConditions   = isOdd && isDivisibleBy3;

    //display
    cout << endl;
    cout << "Number entered      : " << number                           << endl;
    cout << "Is Odd?             : " << (isOdd          ? "Yes" : "No") << endl;
    cout << "Divisible by 3?     : " << (isDivisibleBy3 ? "Yes" : "No") << endl;
    cout << "Result              : ";
    if (bothConditions)
        cout << number << " is both odd and divisible by 3." << endl;
    else
        cout << number << " is NOT both odd and divisible by 3." << endl;
    cout << "========================================" << endl;

    return 0;
}

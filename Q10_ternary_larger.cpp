#include <iostream>
using namespace std;

int main(){
    //declaration
    int num1;
    int num2;
    int larger;
    int smaller;

    //input
    cout << "========================================" << endl;
    cout << "      TERNARY OPERATOR - LARGER INT     " << endl;
    cout << "========================================" << endl;
    cout << "Enter first integer : ";
    cin  >> num1;
    cout << "Enter second integer: ";
    cin  >> num2;

    //process
    // Ternary operator: (condition) ? value_if_true : value_if_false
    larger  = (num1 > num2) ? num1 : num2;
    smaller = (num1 < num2) ? num1 : num2;

    //display
    cout << endl;
    cout << "First number  : " << num1    << endl;
    cout << "Second number : " << num2    << endl;
    cout << "Larger value  : " << larger  << endl;
    cout << "Smaller value : " << smaller << endl;
    cout << "========================================" << endl;

    return 0;
}

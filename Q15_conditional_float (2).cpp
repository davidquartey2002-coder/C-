#include <iostream>
using namespace std;

int main(){
    //declaration
    double floatNum1;
    double floatNum2;
    double largerFloat;
    double smallerFloat;

    //input
    cout << "========================================" << endl;
    cout << "   CONDITIONAL OPERATOR - LARGER FLOAT  " << endl;
    cout << "========================================" << endl;
    cout << "Enter first floating point number : ";
    cin  >> floatNum1;
    cout << "Enter second floating point number: ";
    cin  >> floatNum2;

    //process
    // Conditional (ternary) operator applied to floating point numbers
    largerFloat  = (floatNum1 > floatNum2) ? floatNum1 : floatNum2;
    smallerFloat = (floatNum1 < floatNum2) ? floatNum1 : floatNum2;

    //display
    cout << endl;
    cout << "First number  : " << floatNum1   << endl;
    cout << "Second number : " << floatNum2   << endl;
    cout << "Larger value  : " << largerFloat  << endl;
    cout << "Smaller value : " << smallerFloat << endl;
    cout << "========================================" << endl;

    return 0;
}

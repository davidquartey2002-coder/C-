#include <iostream>
using namespace std;

int main(){
    //declaration
    int  num1;
    int  num2;
    int  num3;
    bool allEqual;

    //input
    cout << "Enter first integer : ";
    cin  >> num1;
    cout << "Enter second integer: ";
    cin  >> num2;
    cout << "Enter third integer : ";
    cin  >> num3;

    //process
    allEqual = (num1 == num2) && (num2 == num3);

    //display
    cout << endl;
    cout << "Numbers entered: " << num1 << ", " << num2 << ", " << num3 << endl;
    if (allEqual)
        cout << "Result: Equal" << endl;
    else
        cout << "Result: Not equal" << endl;

    return 0;
}

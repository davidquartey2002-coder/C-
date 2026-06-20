#include <iostream>
using namespace std;

int main(){
    //declaration
    int  value1;
    int  value2;
    bool firstIsGreater;

    //input
    cout << "========================================" << endl;
    cout << "         VALUE COMPARISON               " << endl;
    cout << "========================================" << endl;
    cout << "Enter first value : ";
    cin  >> value1;
    cout << "Enter second value: ";
    cin  >> value2;

    //process
    firstIsGreater = (value1 > value2);

    //display
    cout << endl;
    cout << "Value 1 : " << value1 << endl;
    cout << "Value 2 : " << value2 << endl;
    cout << "Result  : ";
    if (firstIsGreater)
        cout << "First value is greater" << endl;
    else
        cout << "Second value is greater" << endl;
    cout << "========================================" << endl;

    return 0;
}

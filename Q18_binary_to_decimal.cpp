#include <iostream>
#include <cmath>
using namespace std;

int main(){
    //declaration
    long long binaryInput;
    long long tempBinary;
    int       decimalResult;
    int       bitValue;
    int       position;

    //input
    cout << "========================================" << endl;
    cout << "       BINARY TO DECIMAL CONVERTER      " << endl;
    cout << "========================================" << endl;
    cout << "Enter a binary number (e.g. 1101): ";
    cin  >> binaryInput;

    //process
    decimalResult = 0;
    position      = 0;
    tempBinary    = binaryInput;

    while (tempBinary != 0){
        bitValue       = tempBinary % 10;
        decimalResult += bitValue * pow(2, position);
        tempBinary    /= 10;
        position++;
    }

    //display
    cout << endl;
    cout << "========================================" << endl;
    cout << "Binary Input     : " << binaryInput   << endl;
    cout << "Decimal Output   : " << decimalResult << endl;
    cout << "========================================" << endl;

    return 0;
}

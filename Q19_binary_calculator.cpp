#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main(){
    //declaration
    long long binaryInput;
    long long tempBinary;
    int       decimalResult;
    int       bitValue;
    int       position;
    int       choice;
    int       tempDecimal;
    string    hexChars;
    string    hexOutput;
    string    octOutput;

    //input
    cout << "========================================" << endl;
    cout << "       BINARY CONVERSION CALCULATOR     " << endl;
    cout << "========================================" << endl;
    cout << "1. Binary to Decimal"                     << endl;
    cout << "2. Binary to Hexadecimal"                 << endl;
    cout << "3. Binary to Octal"                       << endl;
    cout << "========================================" << endl;
    cout << "Select an option (1, 2 or 3): ";
    cin  >> choice;
    cout << endl;
    cout << "Enter binary number (e.g. 11010): ";
    cin  >> binaryInput;

    //process - Step 1: convert binary to decimal first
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
    cout << "Binary Input  : " << binaryInput << endl;

    if (choice == 1){
        //display
        cout << "Decimal Output: " << decimalResult << endl;

    } else if (choice == 2){
        //process - Step 2a: decimal to hexadecimal
        hexChars  = "0123456789ABCDEF";
        hexOutput = "";
        tempDecimal = decimalResult;

        if (tempDecimal == 0){
            hexOutput = "0";
        } else {
            while (tempDecimal > 0){
                hexOutput   = hexChars[tempDecimal % 16] + hexOutput;
                tempDecimal = tempDecimal / 16;
            }
        }

        //display
        cout << "Decimal Value : " << decimalResult  << endl;
        cout << "Hex Output    : 0x" << hexOutput    << endl;

    } else if (choice == 3){
        //process - Step 2b: decimal to octal
        octOutput   = "";
        tempDecimal = decimalResult;

        if (tempDecimal == 0){
            octOutput = "0";
        } else {
            while (tempDecimal > 0){
                octOutput   = char('0' + tempDecimal % 8) + octOutput;
                tempDecimal = tempDecimal / 8;
            }
        }

        //display
        cout << "Decimal Value : " << decimalResult << endl;
        cout << "Octal Output  : "  << octOutput    << endl;

    } else {
        cout << "Invalid option! Please enter 1, 2 or 3." << endl;
    }

    cout << "========================================" << endl;

    return 0;
}

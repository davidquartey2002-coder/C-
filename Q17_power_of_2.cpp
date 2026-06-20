#include <iostream>
using namespace std;

int main(){
    //declaration
    int  number;
    int  bitwiseResult;
    bool isPowerOf2;

    //input
    cout << "========================================" << endl;
    cout << "       POWER OF 2 CHECKER               " << endl;
    cout << "========================================" << endl;
    cout << "Enter a positive integer: ";
    cin  >> number;

    //process
    // A power of 2 in binary has exactly one '1' bit.
    // num & (num - 1) clears that bit; result is 0 only for powers of 2.
    // Example: 8 = 1000b, 7 = 0111b → 8 & 7 = 0000 = 0 (true)
    bitwiseResult = number & (number - 1);
    isPowerOf2    = (number > 0) && (bitwiseResult == 0);

    //display
    cout << endl;
    cout << "Number entered      : " << number        << endl;
    cout << "num & (num-1)       : " << bitwiseResult << endl;
    cout << "Result              : ";
    if (isPowerOf2)
        cout << number << " IS a power of 2." << endl;
    else
        cout << number << " is NOT a power of 2." << endl;
    cout << "========================================" << endl;

    return 0;
}

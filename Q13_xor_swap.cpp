#include <iostream>
using namespace std;

int main(){
    //declaration
    int varA;
    int varB;

    //input
    cout << "========================================" << endl;
    cout << "      BITWISE XOR SWAP PROGRAM          " << endl;
    cout << "========================================" << endl;
    cout << "Enter value for A: ";
    cin  >> varA;
    cout << "Enter value for B: ";
    cin  >> varB;

    //display (before swap)
    cout << endl;
    cout << "--- Before Swap ---"               << endl;
    cout << "A = " << varA << ", B = " << varB << endl;

    //process
    // XOR swap: swaps two variables without using a temp variable
    // Step 1: A = A XOR B
    // Step 2: B = A XOR B  (now B holds original A)
    // Step 3: A = A XOR B  (now A holds original B)
    varA = varA ^ varB;
    varB = varA ^ varB;
    varA = varA ^ varB;

    //display (after swap)
    cout << "--- After Swap  ---"               << endl;
    cout << "A = " << varA << ", B = " << varB << endl;
    cout << "========================================" << endl;

    return 0;
}

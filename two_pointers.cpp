// -----------------------------------------
// File Name: two_pointers.cpp
// Description: Two pointers accessing the same variable
// Author: Jibin Jose
// -----------------------------------------

// Running Command:
// g++ two_pointers.cpp -o two_pointers
// .\two_pointers.exe

// Example Output:
// Original value: 50
// Value using first pointer: 50
// Value using second pointer: 50
//
// After changing value using first pointer:
// Value using first pointer: 200
// Value using second pointer: 200
// Original variable: 200
// -----------------------------------------

#include <iostream>
using namespace std;

int main() {

    int number = 50;

    int* ptr1 = &number;
    int* ptr2 = &number;

    cout << "Original value: " << number << endl;

    cout << "Value using first pointer: " << *ptr1 << endl;

    cout << "Value using second pointer: " << *ptr2 << endl;

    *ptr1 = 200;

    cout << "\nAfter changing value using first pointer:" << endl;

    cout << "Value using first pointer: " << *ptr1 << endl;

    cout << "Value using second pointer: " << *ptr2 << endl;

    cout << "Original variable: " << number << endl;

    return 0;
}

// -----------------------------------------
// File Name: pointer_modify_value.cpp
// Description: Modify a variable using a pointer
// Author: Jibin Jose
// -----------------------------------------

// Running Command:
// g++ pointer_modify_value.cpp -o pointer_modify_value
// .\pointer_modify_value.exe

// Example Output:
// Before modification: 100
// After modification: 500
// Value using pointer: 500
// -----------------------------------------

#include <iostream>
using namespace std;

int main() {

    int number = 100;

    int* ptr = &number;

    cout << "Before modification: " << number << endl;

    *ptr = 500;

    cout << "After modification: " << number << endl;

    cout << "Value using pointer: " << *ptr << endl;

    return 0;
}

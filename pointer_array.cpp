// -----------------------------------------
// File Name: pointer_array.cpp
// Description: Access array elements using pointers
// Author: Jibin Jose
// -----------------------------------------

// Running Command:
// g++ pointer_array.cpp -o pointer_array
// .\pointer_array.exe

// Example Output:
// Array elements using pointer:
// 10
// 20
// 30
// 40
// 50
// -----------------------------------------

#include <iostream>
using namespace std;

int main() {

    int numbers[5] = {10, 20, 30, 40, 50};

    int* ptr = numbers;

    cout << "Array elements using pointer:" << endl;

    for (int i = 0; i < 5; i++) {

        cout << *(ptr + i) << endl;

    }

    return 0;
}

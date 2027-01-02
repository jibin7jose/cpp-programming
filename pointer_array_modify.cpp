// -----------------------------------------
// File Name: pointer_array_modify.cpp
// Description: Modify array elements using pointers
// Author: Jibin Jose
// -----------------------------------------

// Running Command:
// g++ pointer_array_modify.cpp -o pointer_array_modify
// .\pointer_array_modify.exe

// Example Output:
// Original array:
// 10 20 30 40 50
// Updated array:
// 20 40 60 80 100
// -----------------------------------------

#include <iostream>
using namespace std;

int main() {

    int numbers[5] = {10, 20, 30, 40, 50};

    int* ptr = numbers;

    cout << "Original array:" << endl;

    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;

    for (int i = 0; i < 5; i++) {

        *(ptr + i) = *(ptr + i) * 2;

    }

    cout << "Updated array:" << endl;

    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}

// Muneeb Khalid
// Assignment 9

#include <iostream>

using namespace std;

void swapValues(int* a, int* b) {  // swaps two values using pointers
    int temp = *a;  // saves the first value
    *a = *b;  // replaces the first value with the second value
    *b = temp;  // replaces the second value with the original first value
}

int main() {
    const int SIZE = 5;  // sets the size of the array
    int scores[SIZE] = {85, 90, 78, 92, 88};  // stores scores in the array

    cout << "Original array: ";  // displays a message

    for (int i = 0; i < SIZE; i++) {  // goes through the original array
        cout << scores[i] << " ";  // displays each score
    }

    cout << endl;

    swapValues(&scores[0], &scores[SIZE - 1]);  // swaps the first and last elements

    cout << "Array after swapping: ";  // displays a message

    for (int i = 0; i < SIZE; i++) {  // goes through the updated array
        cout << scores[i] << " ";  // displays each score after swapping
    }

    cout << endl;

    return 0;  // ends the program
}

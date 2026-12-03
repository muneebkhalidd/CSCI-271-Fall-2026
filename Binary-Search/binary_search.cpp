// Muneeb Khalid
// Assignment 7

#include <iostream>

using namespace std;

int main() {
    const int SIZE = 8;  // sets the size of the array
    int nums[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88};  // stores sorted numbers
    int target;  // stores the number to search for
    int low = 0;  // sets the starting index
    int high = SIZE - 1;  // sets the ending index
    int foundIndex = -1;  // stores the index if the number is found

    cout << "Enter a number to search: ";  // asks the user for a number
    cin >> target;  // gets the number from the user

    while (low <= high) {  // continues searching while the range is valid
        int mid = (low + high) / 2;  // finds the middle index

        if (nums[mid] == target) {  // checks if the middle number matches
            foundIndex = mid;  // saves the index
            break;  // stops the loop
        }
        else if (nums[mid] < target) {  // checks if the target is greater
            low = mid + 1;  // searches the right half
        }
        else {
            high = mid - 1;  // searches the left half
        }
    }

    if (foundIndex != -1) {  // checks if the number was found
        cout << "Number found at index: " << foundIndex << endl;
    }
    else {
        cout << "Number not found" << endl;
    }

    return 0;  // ends the program
}

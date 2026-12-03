// Muneeb Khalid
// Assignment 8

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> names = {"John", "Maya", "Sam"};  // stores names in a vector
    string searchName;  // stores the name to search for
    int foundIndex = -1;  // stores the index if the name is found

    cout << "Enter a name to search: ";  // asks the user for a name
    getline(cin, searchName);  // gets the name from the user

    for (int i = 0; i < names.size(); i++) {  // goes through all names
        if (names[i] == searchName) {  // checks if the name matches
            foundIndex = i;  // saves the index of the name
            break;  // stops the loop
        }
    }

    if (foundIndex != -1) {  // checks if the name was found
        cout << "Name found at index: " << foundIndex << endl;  // displays the index
    }
    else {
        cout << "Name not found" << endl;  // displays a message if not found
    }

    return 0;  // ends the program
}

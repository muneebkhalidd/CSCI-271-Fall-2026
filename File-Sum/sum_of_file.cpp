// Muneeb Khalid
// Assignment 9

#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inFile;  // creates an input file stream

    inFile.open("numbers.txt");  // opens the text file

    if (!inFile.is_open()) {  // checks if the file opened successfully
        cerr << "Error: could not open numbers.txt" << endl;
        return 1;  // ends the program if the file cannot open
    }

    int x;  // stores each number from the file
    int sum = 0;  // stores the total of all numbers

    while (inFile >> x) {  // reads numbers until the end of the file
        sum += x;  // adds each number to the total
    }

    inFile.close();  // closes the file

    cout << "Sum: " << sum << endl;  // displays the total

    return 0;  // ends the program
}

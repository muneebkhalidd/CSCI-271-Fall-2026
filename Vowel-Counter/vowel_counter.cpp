
 // Muneeb Khalid
 // Assignment 8


#include <iostream>
#include <string>
using namespace std;


int main() {
    string sentence;  // stores the sentence entered by the user
    int count = 0;  // starts the vowel count at zero

    cout << "Enter a sentence: ";  // asks the user to enter a sentence
    getline(cin, sentence);  // reads the full sentence including spaces

    for (int i = 0; i < sentence.length(); i++) {  // goes through each character
        char letter = sentence[i];  // stores the current character

        if (letter == 'a' || letter == 'e' || letter == 'i' ||
            letter == 'o' || letter == 'u' || letter == 'A' ||
            letter == 'E' || letter == 'I' || letter == 'O' ||
            letter == 'U') {  // checks if the character is a vowel

            count++;  // adds one to the vowel count
        }
    }

    cout << "Vowels: " << count << endl;  // prints the total number of vowels

    return 0;  // ends the program
}

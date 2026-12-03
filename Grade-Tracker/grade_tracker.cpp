// Muneeb Khalid
// Assignment 7

#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> grades;  // stores the grades entered by the user
    int count;  // stores the number of grades
    int grade;  // stores each grade
    int sum = 0;  // stores the total of all grades

    cout << "How many grades do you want to enter? ";
    cin >> count;  // gets the number of grades

    if (count <= 0) {  // checks if the number of grades is valid
        cout << "Invalid number of grades" << endl;
        return 0;  // ends the program
    }

    for (int i = 0; i < count; i++) {  // gets each grade from the user
        cout << "Enter grade: ";
        cin >> grade;  // gets the grade
        grades.push_back(grade);  // adds the grade to the vector
    }

    int highest = grades[0];  // sets the first grade as the highest

    cout << "Grades: ";

    for (int i = 0; i < grades.size(); i++) {  // goes through all grades
        cout << grades[i] << " ";  // displays each grade
        sum += grades[i];  // adds each grade to the total

        if (grades[i] > highest) {  // checks for a higher grade
            highest = grades[i];  // updates the highest grade
        }
    }

    double average = static_cast<double>(sum) / grades.size();  // calculates the average

    cout << endl;
    cout << "Average grade: " << average << endl;
    cout << "Highest grade: " << highest << endl;

    return 0;  // ends the program
}

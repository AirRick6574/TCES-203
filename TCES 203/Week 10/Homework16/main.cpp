#include <iostream>
#include "Student.h"

using namespace std;

int main() {
    const int rows = 2; // Number of classes
    const int cols = 3; // Number of students per class
    Student students[rows][cols];

    // File containing initial student data
    const string filename = "students.txt";

    // Read data from the file
    readStudentsFromFile(students, rows, cols, filename);

    // Find and display the students with the highest and lowest grades
    findGradeExtremes(students, rows, cols);

    // Modify a student's grade
    int studentID;
    float newGrade;
    cout << "Enter student ID to modify grade: ";
    cin >> studentID;
    cout << "Enter new grade: ";
    cin >> newGrade;
    modifyStudentGrade(students, rows, cols, studentID, newGrade);

    // Save the updated data back to the file
    saveStudentsToFile(students, rows, cols, filename);

    return 0;
}


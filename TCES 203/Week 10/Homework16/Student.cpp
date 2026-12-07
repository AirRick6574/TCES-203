#include "Student.h" //Notes to help remember what each does
#include <iostream> // Enables standard console input and output (e.g., std::cin, std::cout, std::cerr)
#include <fstream>  // Enables reading from and writing to files (e.g., std::ifstream, std::ofstream)
#include <limits>   // Provides properties and limits of numeric types (e.g., std::numeric_limits<int>::max()

using namespace std;

//Data Process function
void readStudentsFromFiles(Student students[][3], int rows, int cols, const string &filename) {
    ifstream inputFile(filename);
    if (!inputFile) {
        cerr << "Error: Could not open the file!" << endl;
        return;
    }

    //process names
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            inputFile >> students[i][j].ID 
                      >> students[i][j].Name 
                      >> students[i][j].Grade;
        }
    }

    inputFile.close();
}


// Function to save student data to a file
void saveStudentsToFile(Student students[][3], int rows, int cols, const string &filename) {
    ofstream outputFile(filename);
    if (!outputFile) {
        cerr << "Error: Could not open the file for writing!" << endl;
        return;
    }

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            outputFile << students[i][j].ID << " " << students[i][j].Name << " " << students[i][j].Grade << endl;
        }
    }

    outputFile.close();
}

// Function to find the student with the highest and lowest grades
void findGradeExtremes(Student students[][3], int rows, int cols) {
    float highestGrade = numeric_limits<float>::min();
    float lowestGrade = numeric_limits<float>::max();
    Student highestStudent, lowestStudent;

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (students[i][j].Grade > highestGrade) {
                highestGrade = students[i][j].Grade;
                highestStudent = students[i][j];
            }
            if (students[i][j].Grade < lowestGrade) {
                lowestGrade = students[i][j].Grade;
                lowestStudent = students[i][j];
            }
        }
    }

    cout << "Highest Grade: " << highestStudent.Grade << " by " << highestStudent.Name << endl;
    cout << "Lowest Grade: " << lowestStudent.Grade << " by " << lowestStudent.Name << endl;
}

// Function to modify a student's grade
void modifyStudentGrade(Student students[][3], int rows, int cols, int studentID, float newGrade) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (students[i][j].ID == studentID) {
                students[i][j].Grade = newGrade;
                cout << "Updated grade for " << students[i][j].Name << " to " << newGrade << endl;
                return;
            }
        }
    }
    cout << "Student with ID " << studentID << " not found!" << endl;
}
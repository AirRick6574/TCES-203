#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

//Definations
struct Student {
    int ID;
    string Name;
    float Grade;

};

//Declare functions
void readStudentsFromFile(Student students[][3], int rows, int cols, const string &filename);
void saveStudentsToFile(Student students[][3], int rows, int cols, const string &filename);
void findGradeExtremes(Student students[][3], int rows, int cols);
void modifyStudentGrade(Student students[][3], int rows, int cols, int studentID, float newGrade);
    //void removeStudentFromFile(); to try later
    //void addStudentToFile(); to try later

#endif
#include <iostream>
using namespace std;

void display(int arg1, double arg2, char arg3)
{
    cout << "Here are the values: "
         << arg1 << " " << arg2 << " " << arg3 << endl; 
}

void getNumber(int& arg1){
    
    cout << "Enter a number from 1 to 100 ";
    while (!(cin >> arg1) || (arg1 > 100 || arg1 < 1)){
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Try again";
    }
    cout << "Input stored";
}

int main(){
    int arg1;
    int age = 15;
    double income = 1500;
    char initial = 'A';

    display(age, income, initial);

    getNumber(arg1);

    return 0;
}
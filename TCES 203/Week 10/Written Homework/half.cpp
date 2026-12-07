
#include <iostream>
using namespace std;

double half(double number)
{
    return number / 2;
}

int main()
{
    double number = 10;
    double result = half(number);

    cout << result;
    return 0;
}


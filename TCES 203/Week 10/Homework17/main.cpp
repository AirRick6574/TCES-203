#include <iostream>
#include <string>

using namespace std;

/*
This function should:

Receive a pointer to a motor speed.

Modify the original motor speed.

Restrict the speed to the range -100 to 100.

Check whether the pointer is nullptr before dereferencing it.
*/
void setMotorSpeed(int* motor, int speed){
    
    if (motor == nullptr) {
        cout << "Error: Null pointer received." << endl;
        return;
    }

    if (speed < -100) {
        *motor = -100;
    } else if (speed > 100) {
        *motor = 100;
    } else {
        *motor = speed;
    }
}

/*
This function should exchange the values of two motor speeds using pointers.
int motor1 = 40;
int motor2 = 70;

swapMotorSpeeds(&motor1, &motor2);
After calling the function:

motor1 = 70
motor2 = 40
Check that both pointers are valid before accessing their values.


*/
void swapMotorSpeeds(int* motor1, int* motor2){
    
    if (motor1 == nullptr || motor2 == nullptr) {
        cout << "Error: Null pointer received." << endl;
        return;
    }

    int temp = *motor1;
    *motor1 = *motor2;
    *motor2 = temp;
}

/*
This function should display all motor speeds using pointer arithmetic.

The function should not modify the original motor speeds.
*/
void printMotorSpeeds(const int* motors, int size){
    
    if (motors == nullptr) {
        cout << "Error: Null pointer received." << endl;
        return;
    }

    for (int i = 0; i < size; ++i) {
        cout << *(motors + i) << endl;
    }
}

/*
This function should set all motor speeds to zero using pointer arithmetic.
*/
void stopAllMotors(int* motors, int size){
    
    if (motors == nullptr) {
        cout << "Error: Null pointer received." << endl;
        return;
    }

    for (int i = 0; i < size; ++i) {
        *(motors + i) = 0;
    }
}

/*
This function should configure the four motors according to the requested movement.

Use the following commands:

Command

Movement

F

Forward

B

Backward

L

Move left

R

Move right

C

Rotate clockwise

A

Rotate counterclockwise

S

Stop

Use the motor configuration table presented in Section 3.

Assume that the motor array contains four elements. Restrict the requested movement speed to the range 0–100.

If the command is invalid, stop all motors.

You should reuse setMotorSpeed() and stopAllMotors() when implementing this function.

All functions receiving array pointers should check whether the pointers are null before accessing the arrays.
*/
void moveCar(int* motors, char command, int speed){
    
    if (motors == nullptr) {
        cout << "Error: Null pointer received." << endl;
        return;
    }

    if (speed < 0) {
        speed = 0;
    } else if (speed > 100) {
        speed = 100;
    }

    switch (command) {
        case 'F':
            setMotorSpeed(&motors[0], speed);
            setMotorSpeed(&motors[1], speed);
            setMotorSpeed(&motors[2], speed);
            setMotorSpeed(&motors[3], speed);
            break;
        case 'B':
            setMotorSpeed(&motors[0], -speed);
            setMotorSpeed(&motors[1], -speed);
            setMotorSpeed(&motors[2], -speed);
            setMotorSpeed(&motors[3], -speed);
            break;
        case 'L':
            setMotorSpeed(&motors[0], -speed);
            setMotorSpeed(&motors[1], speed);
            setMotorSpeed(&motors[2], speed);
            setMotorSpeed(&motors[3], -speed);
            break;
        case 'R':
            setMotorSpeed(&motors[0], speed);
            setMotorSpeed(&motors[1], -speed);
            setMotorSpeed(&motors[2], -speed);
            setMotorSpeed(&motors[3], speed);
            break;
        case 'C':
            setMotorSpeed(&motors[0], speed);
            setMotorSpeed(&motors[1], -speed);
            setMotorSpeed(&motors[2], speed);
            setMotorSpeed(&motors[3], -speed);
            break;
        case 'A':
            setMotorSpeed(&motors[0], -speed);
            setMotorSpeed(&motors[1], speed);
            setMotorSpeed(&motors[2], -speed);
            setMotorSpeed(&motors[3], speed);
            break;
        case 'S':
        default:
            stopAllMotors(motors, 4);
    }
}

/*
The function should:

Return nullptr if the size is zero or negative.

Dynamically allocate an integer array of the requested size.

Initialize all elements to zero.

Return a pointer to the allocated array.

In main(), ask the user how many sensor measurements they would like to collect.

Accept a number between 1 and 100.

For example:

Enter number of sensor measurements: 5
Call createSensorReadings() to allocate the required memory.

Then ask the user to enter each distance measurement.

Use pointer arithmetic instead of array subscripts.

Each distance must be a nonnegative integer.
*/
int* createSensorReadings(int size){
    
    if (size <= 0) {
        return nullptr;
    }

    int* readings = new int[size];

    for (int i = 0; i < size; ++i) {
        *(readings + i) = 0;
    }

    return readings;
}

/*
    This function should return a pointer to the smallest distance measurement in the array.

    Requirements:

    Do not create another array.

    Do not return the minimum value directly.

    Use pointer arithmetic to traverse the array.

    Return a pointer to the existing element containing the smallest value.

    Return nullptr if the array pointer is null or its size is invalid.

    You can use the following starting code:
*/
const int* findClosestObstacle(
    const int* readings, int size){
        
    if (readings == nullptr || size <= 0)
        return nullptr;

    const int* closest = readings;

    // TODO: Traverse the array using pointers.
    for (int i = 1; i < size; ++i) {
        if (*(readings + i) < *closest) {
            closest = readings + i;
        }
    }

    // TODO: Update closest when a smaller
    // distance measurement is found.


    return closest;
}


int main()
{
    int motorSpeeds[4] = {40, 50, 60, 70};

    //TODO 1
    int* motorPtr = &motorSpeeds[1];

    cout << motorPtr << endl;
    cout << *motorPtr << endl;

    *motorPtr = 80;

    motorSpeeds[2];
    motorPtr[2];
    *(motorSpeeds + 2);
    *(motorPtr + 2);


    cout << "Motor Speeds:" << endl;

    for (int i = 0; i < 4; i++) {
        cout << *(motorSpeeds + i) << endl;
    }

    // Pointer operations
    int* p = motorSpeeds;

    p++;
    cout << *p << endl;

    p--;
    cout << *p << endl;

    p += 3;
    cout << *p << endl;

    p -= 1;
    cout << *p << endl;

    // Determine current index
    cout << "Current index: " << p - motorSpeeds << endl;


    int* frontLeft = &motorSpeeds[0];

    int* frontRight = &motorSpeeds[1];

    *frontRight = 60;
    *frontLeft = 60;

    cout << (frontLeft == frontRight) << endl;

    cout << (*frontLeft == *frontRight) << endl;


    const int MAX_SPEED = 100;

    const int* limitPtr = &MAX_SPEED;

    int* const frontLeftPtr = &motorSpeeds[0];

    const int* const fixedLimitPtr = &MAX_SPEED;

    moveCar(motorSpeeds, 'F', 60);
    printMotorSpeeds(motorSpeeds, 4);

    moveCar(motorSpeeds, 'R', 60);
    printMotorSpeeds(motorSpeeds, 4);

    swapMotorSpeeds(&motorSpeeds[0], &motorSpeeds[1]);
    printMotorSpeeds(motorSpeeds, 4);

    setMotorSpeed(&motorSpeeds[0], 150);
    printMotorSpeeds(motorSpeeds, 4);

    stopAllMotors(motorSpeeds, 4);
    printMotorSpeeds(motorSpeeds, 4);

    //After using the sensor measurements, release the dynamically allocated memory.
    delete[] readings;

    readings = nullptr;

    closest = nullptr;

    return 0;
}
#include <iostream>
#include <iomanip>
#include "CarModel.h"
using namespace std;

// Non-member helper function that takes a snapshot by const reference
// and prints a summary of the car state.
void printSnapshot(const CarSnapshot& snap)
{   
    //Adjust 
    std::cout << std::fixed << std::setprecision(2);

    //Position
    cout << "Position: \n";
    cout << "\tX: " << snap.x << endl;
    cout << "\tY: " << snap.y << endl << endl;

    //Heading
    cout << "Heading Degree: " <<  snap.headingDeg << " deg\n" << endl;
    
    //Camera state
    cout << "Camera: " << (snap.cameraStreaming ? "ON" : "OFF") << "\n" << endl;

    //Details of each motor:
    cout << "Motors: \n";
    cout << static_cast<char>(toupper(snap.frontLeft.name[0])) << snap.frontLeft.name.substr(1)
            << "\n\tSpeed = " << snap.frontLeft.speedPercent 
            << "\n\tEnabled = " << (snap.frontLeft.enabled ? "Yes" : "No") << endl;
    cout << static_cast<char>(toupper(snap.frontRight.name[0])) << snap.frontRight.name.substr(1)
            << "\n\tSpeed = " << snap.frontRight.speedPercent 
            << "\n\tEnabled = " << (snap.frontRight.enabled ? "Yes" : "No") << endl;
    cout << static_cast<char>(toupper(snap.rearLeft.name[0])) << snap.rearLeft.name.substr(1)
            << "\n\tSpeed = " << snap.rearLeft.speedPercent 
            << "\n\tEnabled = " << (snap.rearLeft.enabled ? "Yes" : "No") << endl;
    cout << static_cast<char>(toupper(snap.rearRight.name[0])) << snap.rearRight.name.substr(1)
            << "\n\tSpeed = " << snap.rearRight.speedPercent 
            << "\n\tEnabled = " << (snap.rearRight.enabled ? "Yes" : "No") << endl;
}

int main()
{
    MecanumCar car;

    std::cout << "=== Activity 14: Car Client Demo ===\n\n";

    // Make sure everything starts from a clean state.
    car.stopAllMotors();
    car.cameraOff();

    std::cout << "======================Initial state:======================\n";
    CarSnapshot snap = car.getSnapshot();
    printSnapshot(snap);
    std::cout << "\n";

    // Turn camera on.
    car.cameraOn();
    snap = car.getSnapshot();
    cout << "======================After turning camera ON:======================\n";
    printSnapshot(snap);
    cout << "\n";

    cout << "Short Scenario\n\n";

    // 1. Move Forward by 3
    car.applyCommand(MovementCommand::MoveForward, 3.0);
    snap = car.getSnapshot();
    cout << "======================After MoveForward(3.0):======================\n";
    printSnapshot(snap);
    cout << "\n";

    // 2. Strafe right by 2 units.
    car.applyCommand(MovementCommand::StrafeRight, 2.0);
    snap = car.getSnapshot();
    cout << "======================After StrafeRight(2.0):======================\n";
    printSnapshot(snap);
    cout << "\n";

    // 3. Rotate left by 90 degrees.
    car.applyCommand(MovementCommand::RotateLeft, 90.0);
    snap = car.getSnapshot();
    cout << "======================After RotateLeft(90.0):======================\n";
    printSnapshot(snap);
    cout << "\n";

    // 4. Move backward by 1 unit.
    car.applyCommand(MovementCommand::MoveBackward, 1.0);
    snap = car.getSnapshot();
    cout << "======================After MoveBackward(1.0):======================\n";
    printSnapshot(snap);
    cout << "\n";

    // 5. Stop.
    car.applyCommand(MovementCommand::Stop, 0.0);
    snap = car.getSnapshot();
    cout << "======================After Stop:======================\n";
    printSnapshot(snap);
    cout << "\n";

    cout << "======================Demo finished.======================\n";
    return 0;

}
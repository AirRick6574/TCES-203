#ifndef CAR_MODEL_H
#define CAR_MODEL_H

#include <string>

/*
 * Motor
 * -----
 * Represents a single DC motor driven by an L298N driver.
 * In this simplified model we only track:
 *  - a human-readable name (e.g., "front-left")
 *  - current speed as a percentage in the range [-100, 100]
 *  - whether the motor is enabled
 *
 * Implementation details (e.g., GPIO pins, PWM signals) are HIDDEN.
 */
class Motor {
private:
    std::string name;
    int speedPercent;   // from -100 to +100
    bool enabled;

public:
    Motor();
    Motor(const std::string& motorName);

    void setSpeed(int newSpeedPercent);
    int getSpeed() const;

    void enable();
    void disable();
    bool isEnabled() const;

    std::string getName() const;
};


/*
 * PiCamera
 * --------
 * Represents a very simple Pi Camera module.
 * We only track whether it is streaming or not.
 */
class PiCamera {
private:
    bool streaming;

public:
    PiCamera();

    void startStream();
    void stopStream();
    bool isStreaming() const;
};


/*
 * New in Activity 14
 *
 * We now introduce structures and an enum to represent
 * higher-level state and commands for the car.
 */

// Enumerated type for high-level movement commands.
enum class MovementCommand {
    MoveForward,
    MoveBackward,
    StrafeLeft,
    StrafeRight,
    RotateLeft,
    RotateRight,
    Stop
};

// Structure to capture the state of a single motor at one instant.
struct MotorSnapshot {
    std::string name;
    int speedPercent;
    bool enabled;
};

// Structure to capture the full state of the car at one instant.
struct CarSnapshot {
    double x;
    double y;
    double headingDeg;
    bool cameraStreaming;

    MotorSnapshot frontLeft;
    MotorSnapshot frontRight;
    MotorSnapshot rearLeft;
    MotorSnapshot rearRight;
};


/*
 * MecanumCar
 * ----------
 * This class models a 4-wheel Mecanum car using object composition:
 *
 *  - four Motor objects (front-left, front-right, rear-left, rear-right)
 *  - one PiCamera object
 *
 * It also stores the car pose in a 2D space used by the visualization GUI:
 *
 *  - x, y: Cartesian coordinates in "map units"
 *  - headingDeg: orientation in degrees, where 0 means "facing up" on the map.
 */
class MecanumCar {
private:
    Motor frontLeft;
    Motor frontRight;
    Motor rearLeft;
    Motor rearRight;
    PiCamera camera;

    double x;           // current x position
    double y;           // current y position
    double headingDeg;  // current heading in degrees [0, 360)

    void updatePose(double dx, double dy, double dThetaDeg);

public:
    MecanumCar();

    void moveForward(double distance);
    void moveBackward(double distance);
    void strafeLeft(double distance);
    void strafeRight(double distance);
    void rotateLeft(double angleDeg);
    void rotateRight(double angleDeg);

    void stopAllMotors();

    void cameraOn();
    void cameraOff();

    double getX() const;
    double getY() const;
    double getHeadingDeg() const;

    Motor getFrontLeftMotor() const;
    Motor getFrontRightMotor() const;
    Motor getRearLeftMotor() const;
    Motor getRearRightMotor() const;

    // New in Activity 14:
    // Apply a high-level movement command using an enum.
    void applyCommand(MovementCommand cmd, double value);

    // New in Activity 14:
    // Return a CarSnapshot that captures the full current state.
    CarSnapshot getSnapshot() const;
};

#endif // CAR_MODEL_H
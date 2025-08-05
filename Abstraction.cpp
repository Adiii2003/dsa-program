#include <iostream>
#include <string>
using namespace std;
/*
Abstract class -->
1. Act as an interface for the outside world to operate the car.
2. This abstract class tells 'WHAT' all it can do rather then 'HOW' it does that.
3. Since this is an abstract class we cannot directly create Objects of this class.
4. We need to Inherit it first and then that child class will have the responsibility to
provide implementation details of all the abstract (virtual) methods in the class.

5. In our real world example of Car, imagine you sitting in the car and able to operate
the car (startEngine, accelerate, brake, turn) just by pressing or moving some
pedals/buttons/ steer the wheel etc. You dont need to know how these things work, and
also they are hidden under the hood.
6. This Class 'Car' denotes that (pedals/buttons/steering wheel etc).
*/
class car
{
public:
    virtual void startEngine() = 0; // pure virtual function
    virtual void shiftGear(int gear) = 0;
    virtual void accelerate(int speed) = 0;
    virtual void brake() = 0;
    virtual void stopEngine() = 0;
    virtual ~car() {} // virtual destructor to ensure proper cleanup of derived classes
};
/*
1. This is a Concrete class (A class that provide implementation details of an abstract class).
Now anyone can make an Object of 'SportsCar' and can assign it to 'Car' (Parent class) pointer
(See main method for this)

2. In our real world example of Car, as you cannot have a real car by just having its body only
(all these buttons or steering wheel). You need to have the actual implementation of 'What' happens
when we press these buttons. 'SportsCar' class denotes that actual implementation.

3. Therefore, to denote a real world car in programming we created 2 classes.
One to denote all the user-interface like pedals, buttons, steering wheels etc ('Car' class).And,
Another one to denote the actual car with all the implementations of these buttons (SportsCar' class).

*/
class SportsCar : public car
{
public:
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;
    SportsCar(string b, string m)
    {
        this->brand = b;
        this->model = m;
        isEngineOn = false;
        currentSpeed = 0;
        currentGear = 0;
    }
    void startEngine()
    {
        if (!isEngineOn)
        {
            isEngineOn = true;
            cout << "Engine started!" << "\n";
        }
        else
        {
            cout << "Engine is already on!" << "\n";
        }
    }
    void shiftGear(int gear)
    {
        if (isEngineOn)
        {
            if (gear >= 0 && gear <= 5)
            {
                currentGear = gear;
                cout << "Gear shifted to ==> " << currentGear << "\n";
            }
            else
            {
                cout << "Invalid gear!" << "\n";
            }
        }
        else
        {
            cout << "Cannot shift gear. Engine is off!" << "\n";
        }
    }
    void accelerate(int speed)
    {
        if (isEngineOn)
        {
            currentSpeed += speed;
            cout << "Accelerated to " << currentSpeed << " km/h" << "\n";
        }
        else
        {
            cout << "Cannot accelerate. Engine is off!" << "\n";
        }
    }
    void brake()
    {
        if (isEngineOn)
        {
            if (currentSpeed > 0)
            {
                currentSpeed = 0;
                cout << "Braked to a stop!" << "\n";
            }
            else
            {
                cout << "Already stopped!" << "\n";
            }
        }
    }
    void stopEngine()
    {
        if (isEngineOn)
        {
            isEngineOn = false;
            currentGear = 0;
            currentSpeed = 0;
            cout << "Engine stopped!" << "\n";
        }
        else
        {
            cout << "Engine is already off!" << "\n";
        }
    }
};
int main()
{
    car *mycar = new SportsCar("Audi", "A4");
    mycar->startEngine();
    mycar->shiftGear(1);
    mycar->accelerate(50);
    mycar->shiftGear(2);
    mycar->accelerate(30);
    mycar->brake();
    mycar->stopEngine();
    delete mycar; // Clean up the dynamically allocated memory
    return 0;
}
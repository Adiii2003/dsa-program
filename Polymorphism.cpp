#include <bits/stdc++.h>
using namespace std;
class Car
{
protected: // private members are not accessible outside this class
    // Characteristics of a Sports Car
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;

    // Introduce new member variable to explain setters and getters
    string tyreCompany;

public:
    SportsCar(string b, string m)
    {
        this->brand = b;
        this->model = m;
        isEngineOn = false;
        currentSpeed = 0;
        currentGear = 0;
        tyreCompany = "MRF";
    }
    int getCurrentSpeed()
    {
        return currentSpeed;
    }
    string getTyreCompany()
    {
        return tyreCompany;
    }
    // we can add validation in setters to ensure that the data being set is valid

    void setTyreCompany(string company)
    {
        if (company == "MRF" || company == "CEAT" || company == "BRIDGESTONE")
        {
            tyreCompany = company;
            cout << "Tyre company set to: " << tyreCompany << "\n";
        }
        else
        {
            cout << "Invalid tyre company! Please choose from MRF, CEAT, or BRIDGESTONE." << "\n";
        }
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
class ManualCar : public Car
{
private:
    int currentGear;

public:
    void shiftGear(int gear)
    {
        currentGear = gear;
        cout << "Manual Car Gear shifted to ==> " << currentGear << "\n";
    }
};
class AutomaticCar : public Car
{
private:
    int currentGear;

public:
    void shiftGear(int gear)
    {
        currentGear = gear;
        cout << "Automatic Car Gear shifted to ==> " << currentGear << "\n";
    }
};
int main()
{
    ManualCar *myManualCar = new ManualCar();
    myManualCar->startEngine();
    myManualCar->shiftGear(2);
    myManualCar->accelerate(60);
    myManualCar->brake();
    myManualCar->stopEngine();
    delete myManualCar;
    cout << "----------------------------" << "\n";
    AutomaticCar *myAutomaticCar = new AutomaticCar();
    myAutomaticCar->startEngine();
    myAutomaticCar->accelerate(80);
    myAutomaticCar->brake();
    myAutomaticCar->stopEngine();
    delete myAutomaticCar;
    return 0;
}
#include <iostream>
#include <string>
using namespace std;
/*
Encapsulation says 2 things:
1. An Object's Characteristics and its behaviour are encapsulated together
within that Object.
2. All the characteristics or behaviours are not for everyone to access.
Object should provide data security.
using access modifiers (public, private, protected)

We follow above 2 pointers about Object of real world in programming by:
1. Creating a class that act as a blueprint for Object creation. Class contain
all the characteristics (class variable) and behaviour (class methods) in one block,
encapsulating it together.
2. We introduce access modifiers (public, private, protected) etc to provide data
security to the class members.
*/
class SportsCar
{
private: // private members are not accessible outside this class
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
    int getCurrentSpeed(){
        return currentSpeed;
    }
    string getTyreCompany(){
        return tyreCompany;
    }
    //we can add validation in setters to ensure that the data being set is valid

    void setTyreCompany(string company){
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
int main()
{
    SportsCar *mycar = new SportsCar("Audi", "A4");
    mycar->startEngine();
    mycar->shiftGear(1);
    mycar->accelerate(50);
    mycar->shiftGear(2);
    mycar->accelerate(30);
    mycar->brake();
    mycar->stopEngine();

    // this is wrong because my car has speed is 100km/h we cannot set it to 500km/h
      // //Setting arbitrary value to speed.
    // mySportsCar->currentSpeed = 500;

    // cout << "Current Speed of My Sports Car is set to " << mySportsCar->currentSpeed << endl;

    cout << "Current Speed of My Sports Car is " << mySportsCar->getSpeed() << endl;
    delete mycar; // Clean up the dynamically allocated memory
    return 0;
}
#include <iostream>
#include <string>
using namespace std;

class vehicle {
protected:
    double speed;
    double fuelLevel;

public:
    vehicle() {
        speed = 100;
        fuelLevel = 100;
    }

    vehicle(double s, double f) {
        speed = s;
        fuelLevel = f;
    }

    double getspeed() {
        return speed;
    }

    double getfuelLevel() {
        return fuelLevel;
    }
//accelerate leads to an increase in speed depending on input and returns
//speed as an output depending if there is fuel
    double accelerate(double acceleration) {

        if (fuelLevel > 0) {
            speed = speed + acceleration;
            return speed;
        } else {
            cout << "Cannot accelerate: out of fuel.\n";
            return speed;
        }
    }
//increases fuel level depending on the input and leads to an output
    double refuel(double addFuel) {
        double newfuel;
        newfuel = fuelLevel + addFuel;
        if (newfuel > 100) {
            cout << "Tank is already full\n";
            return fuelLevel;
        } else {
            fuelLevel = newfuel;
            cout << "the tank is now " << fuelLevel << "% filled\n";
            return fuelLevel;
        }
    }

    virtual void printInfo() {
        cout << "----- Vehicle Info -----\n";
        cout << "Speed\t\t" << speed << " km/h" << endl;
        cout << "Fuel Level\t" << fuelLevel << "%" << endl;
    }
};

class car : public vehicle {
private:
    string make;
    string model;
    int year;

public:
    car() {
        make = "Honda";
        model = "CRX";
        year = 2012;
    }

    car(string ma, string mo, int y, double s) : vehicle(s, 100) {
        make = ma;
        model = mo;
        year = y;
    }

    string getmake() {
        return make;
    }

    string getmodel() {
        return model;
    }

    int getyear() {
        return year;
    }

    void printInfo() {
        cout << "----- Car Info -----\n";
        cout << "Make\t:" << make << endl;
        cout << "Model\t:" << model << endl;
        cout << "Year\t:" << year << endl;
        vehicle::printInfo();
    }
};

int main() {
    vehicle vcar;
    car car1;
    car car2("Toyota", "Supra", 2006, 169);
    car car3("Bugatti", "Bolide", 2024, 500);
    cout << "before\n";
    car1.printInfo();
    car2.printInfo();
    car3.printInfo();
    car2.accelerate(20);
    car3.refuel(20);
    cout << "after\n";
    cout << "after\n";
    car1.printInfo();
    car2.printInfo();
    car3.printInfo();
//goes to the vehicle printInfo of the car and bypasses the car printInfo.
//adding virtual to the vehicle print info leads to it adding car info regardless
// example
// void printInfo()->virtual void printInfo()
    vehicle* V = &car2;
    V->printInfo();

}

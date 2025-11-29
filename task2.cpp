#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string brand;
    string model;

public:
    Vehicle(string b, string m) : brand(b), model(m) {}

    virtual void displayInfo() {
        cout << "Brand: " << brand << ", Model: " << model << endl;
    }
};

class Car : public Vehicle {
private:
    int numberOfDoors;

public:
    Car(string b, string m, int doors) : Vehicle(b, m), numberOfDoors(doors) {}

    void displayInfo() override {
        cout << "Car - Brand: " << brand << ", Model: " << model 
             << ", Doors: " << numberOfDoors << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    string handleType;

public:
    Motorcycle(string b, string m, string handle) : Vehicle(b, m), handleType(handle) {}

    void displayInfo() override {
        cout << "Motorcycle - Brand: " << brand << ", Model: " << model 
             << ", Handle Type: " << handleType << endl;
    }
};

int main() {
    Vehicle vehicle("Generic", "V100");
    Car car("Toyota", "Camry", 4);
    Motorcycle motorcycle("Honda", "CBR", "Sport");
    
    cout << "Vehicle Info:" << endl;
    vehicle.displayInfo();
    car.displayInfo();
    motorcycle.displayInfo();
    
    return 0;
}
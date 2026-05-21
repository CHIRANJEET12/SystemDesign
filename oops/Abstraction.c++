#include <iostream>
#include <string>
#include "bits/stdc++.h"
using namespace std;

class Car {
public:
    virtual void startEngine() = 0;
    virtual void shiftGear(int gear) = 0;
    virtual void stopEngine() = 0;
    virtual void applyBreak() = 0;
    virtual void accelerate() = 0;
    virtual ~Car() {}
};

class SportsCar : public Car {
public:
    string brand;
    string model;
    int currentSpeed;
    bool isEngineOn;
    int currentGear;


    SportsCar(string brand, string model){
        this->brand = brand;
        this->model = model;
        currentSpeed = 0;
        isEngineOn = false;
        currentGear = 0;
    }

    void startEngine(){
        if(isEngineOn){
            cout<<"Engine is already on"<<endl;
            return;
        }
        currentGear = 1;
        isEngineOn = true;
        cout<<"Started Engine"<<endl;
    }

    void shiftGear(int gear) {
        currentGear = gear;
        cout<<"Gear Shifted "<< currentGear << endl;
    }

    void accelerate() {
        if (!isEngineOn) {
            cout << brand << " " << model << " : Engine is off! Cannot accelerate." << endl;
            return;
        }
        currentSpeed += 20;
        cout << brand << " " << model << " : Accelerating to " << currentSpeed << " km/h" << endl;
    }

    void applyBreak() {
        currentSpeed -= 20;
        if (currentSpeed < 0) currentSpeed = 0;
        cout << brand << " " << model << " : Braking! Speed is now " << currentSpeed << " km/h" << endl;
    }

    void stopEngine(){
        currentGear = 0;
        currentSpeed = 0;
        isEngineOn = false;
        cout << brand << " " << model << " : Engine turned off." << endl;
    }
};

int main(){

    Car* c = new SportsCar("Ford", "Mustang");
    c->accelerate();
    c->startEngine();
    c->shiftGear(1);
    c->stopEngine();
    c->applyBreak();


    delete c;

}
#ifndef CAR_H
#define CAR_H

#include "engine.h"
#include "wheel.h"
#include <string>

class Car
{
public:
    Car(std::string carBrand, std::string carModel);

    std::string getBrand() const;
    void setBrand(std::string value);

    std::string getModel() const;
    void setModel(std::string value);

    void setEngine();
    void setWheels();
    void printDetails() const;

private:
    Engine engine;
    Wheel wheels[4];

    std::string model;
    std::string brand;
};

#endif // CAR_H

#include "car.h"
#include <iostream>


Car::Car(std::string carBrand, std::string carModel) : model(carModel), brand(carBrand) {}

std::string Car::getBrand() const{
    return brand;
}

void Car::setBrand(std::string value){
    brand = value;
}

std::string Car::getModel() const{
    return model;
}

void Car::setModel(std::string value){
    model = value;
}

void Car::setEngine(){
    engine.setHorsepower(150);
    engine.setDisplacement(2.0);
}

void Car::setWheels(){
    for (int i = 0; i < 4; i++){
        wheels[i].setSize(17);
        wheels[i].setType("kesarengas");
    }
}

void Car::printDetails() const{
    std::cout << "Auto: " << model << " " << brand << '\n';

    std::cout << "Moottori: " << engine.getHorsepower() << " hp, " << engine.getDisplacement() << "L\n";

    for (int i = 0; i < 4; i++){
        std::cout << "Rengas " << i + 1 << ":" << wheels[i].getSize() << " tuuma, " << wheels[i].getType() << '\n';
    }

}

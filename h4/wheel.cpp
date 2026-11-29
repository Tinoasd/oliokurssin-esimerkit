#include "wheel.h"

Wheel::Wheel() : size(0),type("") {}

int Wheel::getSize() const {
    return size;
}

void Wheel::setSize(int value){
    size = value;
}

std::string Wheel::getType() const{
    return type;
}

void Wheel::setType(std::string value){
    type = value;
}

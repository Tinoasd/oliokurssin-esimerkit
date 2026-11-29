#include "engine.h"

Engine::Engine() : horsepower(0), displacement(0.0){}

int Engine::getHorsepower() const{
    return horsepower;
}

void Engine::setHorsepower(int value){
    horsepower = value;
}

double Engine::getDisplacement() const {
    return displacement;
}

void Engine::setDisplacement(double value){
    displacement = value;
}

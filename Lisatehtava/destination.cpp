#include "destination.h"

Destination::Destination(std::string city, int flight, int train) : name(city), flightKm(flight), trainKm(train) {}

std::string Destination::getName() const{
    return name;
}

int Destination::getFlightKm() const {
    return flightKm;
}

int Destination::getTrainKm() const{
    return trainKm;
}

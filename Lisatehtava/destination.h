#ifndef DESTINATION_H
#define DESTINATION_H
#include <string>

class Destination
{
public:
    Destination(std::string city, int flight, int train);
    std::string getName() const;
    int getFlightKm() const;
    int getTrainKm() const;
private:
    std::string name;
    int flightKm;
    int trainKm;
};

#endif // DESTINATION_H

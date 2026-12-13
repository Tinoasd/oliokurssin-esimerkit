#include <iostream>
#include "destination.h"
#include "transport.h"
#include <vector>
#include <iomanip>
#include <sstream>
using namespace std;

int main(){
const int population = 5652881;

Transport plane(0.13);
Transport train(0.02);

vector<Destination> cities = {
    {"Tukholma", 1820, 2520},
    {"Oslo", 2600, 3600},
    {"Kööpenhamina", 2800, 3800},
    {"Berliini", 3240, 4600},
    {"Pariisi", 4830, 6500},
    {"Lontoo", 4690, 6200},
    {"Rooma", 5440, 7800},
    {"Madrid", 6930, 9500},
    {"Praha", 3650, 5600},
    {"Varsova", 2860, 6200}
};

for (size_t i = 0; i < cities.size(); i++) {
    cout << i + 1 << ". " << cities[i].getName() << endl;
}

int choice;
cout << "Valitse kohde (1-10): ";
cin >> choice;

if (choice < 1 || choice > 10){
    cout << "Virheellinen valinta!" << endl;
    return 1;
}

const Destination &city = cities.at(choice - 1);

int flightKm = city.getFlightKm();
int trainKm = city.getTrainKm();

double flightKg = plane.perPerson(flightKm);
double trainKg = train.perPerson(trainKm);

double flightTotal = plane.totalTonnes(flightKm, population);
double trainTotal = train.totalTonnes(trainKm, population);

cout << endl;
cout << "Oulu - " << city.getName() << " - Oulu" << endl;

cout << endl;
cout << "LENTOKONE" << endl;
cout << "Matka: " << flightKm << " km" << endl;
cout << "Yksi matkustaja: " << flightKg << " kg CO2e" << endl;
cout << "Koko Suomi: " << flightTotal << " t CO2e" << endl;

cout << endl;
cout << "SAHKOJUNA" << endl;
cout << "Matka: " << trainKm << " km" << endl;
cout << "Yksi matkustaja: " << trainKg << " kg CO2e" << endl;
cout << "Koko Suomi: " << trainTotal << " t CO2e" << endl;

cout << endl;
cout << "Junalla syntyy " << flightKg - trainKg << " kg CO2e vahemman matkustajaa kohti" << endl;
return 0;
}

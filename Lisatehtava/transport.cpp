#include "transport.h"

Transport::Transport(double factor) : emissionFactor(factor) {}

double Transport::perPerson(int km) const{
    return km * emissionFactor;
}

double Transport::totalTonnes(int km, int people) const{
    return perPerson(km) * people / 1000.0;
}

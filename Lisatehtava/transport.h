#ifndef TRANSPORT_H
#define TRANSPORT_H

class Transport
{
public:
    explicit Transport(double factor);
    double perPerson(int km) const;
    double totalTonnes(int km, int people) const;
private:
    double emissionFactor;
};

#endif // TRANSPORT_H

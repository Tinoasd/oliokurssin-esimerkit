#ifndef WHEEL_H
#define WHEEL_H
#include <string>

class Wheel
{
public:
    Wheel();

    int getSize() const;
    void setSize(int value);

    std::string getType() const;
    void setType(std::string value);

private:
    int size;
    std::string type;
};

#endif

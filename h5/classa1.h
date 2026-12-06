#ifndef CLASSA1_H
#define CLASSA1_H
#include "classb.h"

class ClassA1
{
public:
    ClassA1(ClassB value);
    std::string getBinfo();
    void setBinfo(std::string value);

private:
    ClassB objectB;
};

#endif // CLASSA1_H

#ifndef CLASSA2_H
#define CLASSA2_H
#include "classb.h"

class ClassA2
{
public:
    ClassA2(ClassB& value);
    std::string getBinfo();
    void setBinfo(std::string value);

private:
    ClassB& refB;
};

#endif // CLASSA2_H

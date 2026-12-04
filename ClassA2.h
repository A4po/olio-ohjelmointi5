#pragma once
#include "ClassB.h"
class ClassA2 {
private:
    ClassB& refB;
public:
    ClassA2(ClassB& value);
    std::string getBinfo();
    void setBinfo(std::string value);
};



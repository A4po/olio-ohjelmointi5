#pragma once
#include "ClassB.h"
class ClassA1 {
private:
    ClassB objectB;
public:
    ClassA1(ClassB value);
    std::string getBinfo();
    void setBinfo(std::string value);
};


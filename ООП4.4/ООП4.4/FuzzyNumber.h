#ifndef FUZZYNUMBER_H
#define FUZZYNUMBER_H

#include "Pair.h"
#include <iostream>

class FuzzyNumber : public Pair {
private:
    double x; 
    double l; 
    double r; 

public:
    FuzzyNumber(double x = 0, double l = 0, double r = 0);

    // Перевизначення методів вводу/виводу
    void input() override;
    void print() const override;

    // Арифметичні операції згідно формул у завданні
    Pair* add(const Pair* other) const override;
    Pair* sub(const Pair* other) const override;
    Pair* mul(const Pair* other) const override;
    Pair* div(const Pair* other) const override;
};

#endif
#ifndef FRACTION_H
#define FRACTION_H

#include "Pair.h"
#include <iostream>

class Fraction : public Pair {
private:
    long long whole;     
    unsigned short fract; 

public:
    Fraction(long long w = 0, unsigned short f = 0);

    // Допоміжний метод для розрахунків (перетворення в double)
    double toDouble() const;
    static Fraction fromDouble(double val);

    void input() override;
    void print() const override;

    Pair* add(const Pair* other) const override;
    Pair* sub(const Pair* other) const override;
    Pair* mul(const Pair* other) const override;
    Pair* div(const Pair* other) const override;
};

#endif
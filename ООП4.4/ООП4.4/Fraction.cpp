#include "Fraction.h"
#include <cmath>

Fraction::Fraction(long long w, unsigned short f) : whole(w), fract(f) {}

double Fraction::toDouble() const {
    return whole + (fract / 100.0);
}

Fraction Fraction::fromDouble(double val) {
    long long w = static_cast<long long>(val);
    unsigned short f = static_cast<unsigned short>(std::round(std::abs(val - w) * 100));
    return Fraction(w, f);
}

void Fraction::input() {
    std::cout << "Enter whole part and fractional part (0-99): ";
    std::cin >> whole >> fract;
}

void Fraction::print() const {
    std::cout << "Fraction: " << whole << "." << (fract < 10 ? "0" : "") << fract;
}

Pair* Fraction::add(const Pair* other) const {
    const Fraction* b = dynamic_cast<const Fraction*>(other);
    if (!b) return nullptr;
    return new Fraction(fromDouble(this->toDouble() + b->toDouble()));
}

Pair* Fraction::sub(const Pair* other) const {
    const Fraction* b = dynamic_cast<const Fraction*>(other);
    if (!b) return nullptr;
    return new Fraction(fromDouble(this->toDouble() - b->toDouble()));
}

Pair* Fraction::mul(const Pair* other) const {
    const Fraction* b = dynamic_cast<const Fraction*>(other);
    if (!b) return nullptr;
    return new Fraction(fromDouble(this->toDouble() * b->toDouble()));
}

Pair* Fraction::div(const Pair* other) const {
    const Fraction* b = dynamic_cast<const Fraction*>(other);
    if (!b || b->toDouble() == 0) return nullptr;
    return new Fraction(fromDouble(this->toDouble() / b->toDouble()));
}
#include "FuzzyNumber.h"

FuzzyNumber::FuzzyNumber(double x, double l, double r) : x(x), l(l), r(r) {}

void FuzzyNumber::input() {
    std::cout << "Enter x (center), l (left bound), r (right bound): ";
    std::cin >> x >> l >> r;
}

void FuzzyNumber::print() const {
    std::cout << "FuzzyNumber: (" << x - l << ", " << x << ", " << x + r << ")";
}

Pair* FuzzyNumber::add(const Pair* other) const {
    const FuzzyNumber* b = dynamic_cast<const FuzzyNumber*>(other);
    if (!b) return nullptr;
    return new FuzzyNumber(x + b->x, l + b->l, r + b->r);
}

Pair* FuzzyNumber::sub(const Pair* other) const {
    const FuzzyNumber* b = dynamic_cast<const FuzzyNumber*>(other);
    if (!b) return nullptr;
  
    return new FuzzyNumber(x - b->x, l + b->l, r + b->r);
}

Pair* FuzzyNumber::mul(const Pair* other) const {
    const FuzzyNumber* b = dynamic_cast<const FuzzyNumber*>(other);
    if (!b) return nullptr;
    double new_x = x * b->x;
    double new_l = x * b->x - (x - l) * (b->x - b->l);
    double new_r = (x + r) * (b->x + b->r) - x * b->x;
    return new FuzzyNumber(new_x, new_l, new_r);
}

Pair* FuzzyNumber::div(const Pair* other) const {
    const FuzzyNumber* b = dynamic_cast<const FuzzyNumber*>(other);
 
    if (!b || b->x <= 0) return nullptr;
    double new_x = x / b->x;
    double new_l = x / b->x - (x - l) / (b->x + b->r);
    double new_r = (x + r) / (b->x - b->l) - x / b->x;
    return new FuzzyNumber(new_x, new_l, new_r);
}
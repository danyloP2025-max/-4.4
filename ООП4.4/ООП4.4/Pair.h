#ifndef PAIR_H
#define PAIR_H


class Pair {
public:
   
    virtual ~Pair() {}

    // Чисто віртуальні арифметичні операції
    virtual Pair* add(const Pair* other) const = 0;
    virtual Pair* sub(const Pair* other) const = 0;
    virtual Pair* mul(const Pair* other) const = 0;
    virtual Pair* div(const Pair* other) const = 0;

  
    virtual void print() const = 0;
    virtual void input() = 0;
};

#endif
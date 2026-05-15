#include <iostream>
#include <typeinfo>
#include "FuzzyNumber.h"
#include "Fraction.h"

using namespace std;
void processAndPrint(const Pair& obj) {
    cout << "--- Real object type: " << typeid(obj).name() << " ---" << endl;
    cout << "Current value: ";
    obj.print();
    cout << endl;
}

int main() {
    Pair* f1 = new FuzzyNumber(10, 2, 3);
    Pair* f2 = new FuzzyNumber(5, 1, 1);

    cout << "Testing FuzzyNumber operations:" << endl;
    processAndPrint(*f1);
    processAndPrint(*f2);

    Pair* fSum = f1->add(f2);
    cout << "Sum: "; fSum->print(); cout << endl;

    Pair* fMul = f1->mul(f2);
    cout << "Multiplication: "; fMul->print(); cout << endl;
    Pair* fr1 = new Fraction(10, 50); 
    Pair* fr2 = new Fraction(2, 20);  

    cout << "\nTesting Fraction operations:" << endl;
    processAndPrint(*fr1);
    processAndPrint(*fr2);

    Pair* frSub = fr1->sub(fr2);
    cout << "Subtraction: "; frSub->print(); cout << endl;

    Pair* frDiv = fr1->div(fr2);
    cout << "Division: "; frDiv->print(); cout << endl;

    // Очищення пам'яті
    delete f1; delete f2; delete fSum; delete fMul;
    delete fr1; delete fr2; delete frSub; delete frDiv;

    return 0;
}

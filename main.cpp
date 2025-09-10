// g++ main.cpp lib/fraction.cpp -o main
// .\main

#include "lib/fraction.hpp"
#include <iostream>

int main() {
    Fraction f1(3, 7);
    Fraction f2(2, 3);

    std::cout << "f1: " << f1 << "\n";
    std::cout << "f2: " << f2 << "\n\n";

    Fraction sum = f1 + f2;
    Fraction diff = f1 - f2;
    Fraction prod = f1 * f2;
    Fraction div = f1 / f2;

    std::cout << "f1 + f2 = " << sum << "\n";
    std::cout << "f1 - f2 = " << diff << "\n";
    std::cout << "f1 * f2 = " << prod << "\n";
    std::cout << "f1 / f2 = " << div << "\n\n";

    ++f1;
    --f2;

    std::cout << "++f1 = " << f1 << "\n";
    std::cout << "--f2 = " << f2 << "\n\n";

    std::cout << "f1++ = " << (f1++) << "\n";
    std::cout << "f1 now = " << f1 << "\n\n";

    std::cout << std::boolalpha;
    std::cout << "f1 == f2 ? " << (f1 == f2) << "\n";
    std::cout << "f1 != f2 ? " << (f1 != f2) << "\n";
    std::cout << "f1 <  f2 ? " << (f1 < f2)  << "\n";
    std::cout << "f1 >  f2 ? " << (f1 > f2)  << "\n";
    std::cout << "f1 <= f2 ? " << (f1 <= f2) << "\n";
    std::cout << "f1 >= f2 ? " << (f1 >= f2) << "\n\n";

    std::cout << "f1 += f2 -> f1 = " << (f1 += f2) << "\n";
    std::cout << "f1 -= f2 -> f1 = " << (f1 -= f2) << "\n";
    std::cout << "f1 *= f2 -> f1 = " << (f1 *= f2) << "\n";
    std::cout << "f1 /= f2 -> f1 = " << (f1 /= f2) << "\n";

    return 0;
}

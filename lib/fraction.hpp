#pragma once
#include <iostream>
#include <vector>

class Fraction {
  private:
    int numerator;
    int denominator;
    static int mdc(int a, int b);

  public:
    Fraction(int n=1, int d=1): numerator(n), denominator(d) {} 
    
    Fraction operator+(const Fraction& f) const;
    Fraction operator-(const Fraction& f) const;
    Fraction operator/(const Fraction& f) const;
    Fraction operator*(const Fraction& f) const;

    Fraction& operator+=(const Fraction& f);
    Fraction& operator-=(const Fraction& f);
    Fraction& operator*=(const Fraction& f);
    Fraction& operator/=(const Fraction& f);

    Fraction& operator++();
    Fraction operator++(int);

    Fraction& operator--();
    Fraction operator--(int);
    
    bool operator==(const Fraction& f) const;
    bool operator!=(const Fraction& f) const;
    bool operator<(const Fraction& f) const;
    bool operator<=(const Fraction& f) const;
    bool operator>(const Fraction& f) const;
    bool operator>=(const Fraction& f) const;

    std::string toString();

    static std::vector<Fraction> normalize(const Fraction& f1, const Fraction& f2);
    static void simplify(Fraction& f);

    friend std::ostream& operator<<(std::ostream& os, const Fraction& f);
};

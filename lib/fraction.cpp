#include "fraction.hpp"
#include <iostream>
#include <vector>

int Fraction::mdc(int a, int b) {
    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }
    return (a < 0 ? -a : a);
}

void Fraction::simplify(Fraction& f){
    int divisor = mdc(f.numerator, f.denominator);
    if (divisor != 0) {
        f.numerator /= divisor;
        f.denominator /= divisor;
    }
    if (f.denominator < 0) {
        f.numerator = -f.numerator;
        f.denominator = -f.denominator;
    }
}

std::vector<Fraction> Fraction::normalize(const Fraction& f1, const Fraction& f2) {
    std::vector<Fraction> result;

    Fraction n1(f1.numerator * f2.denominator, f1.denominator * f2.denominator);
    Fraction n2(f2.numerator * f1.denominator, f2.denominator * f1.denominator);

    result.push_back(n1);
    result.push_back(n2);

    return result;
}

Fraction& Fraction::operator++(){
    numerator += denominator;
    return *this;
}

Fraction& Fraction::operator--(){
    numerator -= denominator;
    return *this;
}

Fraction Fraction::operator++(int){
    Fraction temp(*this);
    ++(*this);
    return temp;
}

Fraction Fraction::operator--(int){
    Fraction temp(*this);
    --(*this);
    return temp;
}

Fraction Fraction::operator+(const Fraction& f) const {
    auto nf = normalize(*this, f);
    Fraction result(nf[0].numerator + nf[1].numerator, nf[0].denominator);
    simplify(result);
    return result;
}

Fraction Fraction::operator-(const Fraction& f) const {
    auto nf = normalize(*this, f);
    Fraction result(nf[0].numerator - nf[1].numerator, nf[0].denominator);
    simplify(result);
    return result;
}

Fraction Fraction::operator*(const Fraction& f) const {
    Fraction result(numerator * f.numerator, denominator * f.denominator);
    simplify(result);
    return result;
}

Fraction Fraction::operator/(const Fraction& f) const {
    Fraction result(numerator * f.denominator, denominator * f.numerator);
    simplify(result);
    return result;
}

Fraction& Fraction::operator+=(const Fraction& f) {
    *this = *this + f;
    return *this;
}

Fraction& Fraction::operator-=(const Fraction& f) {
    *this = *this - f;
    return *this;
}

Fraction& Fraction::operator*=(const Fraction& f) {
    *this = *this * f;
    return *this;
}

Fraction& Fraction::operator/=(const Fraction& f) {
    *this = *this / f;
    return *this;
}

bool Fraction::operator==(const Fraction& f) const {
    auto nf = normalize(*this, f);
    return nf[0].numerator == nf[1].numerator;
}

bool Fraction::operator!=(const Fraction& f) const {
    return !(*this == f);
}

bool Fraction::operator<=(const Fraction& f) const {
    auto nf = normalize(*this, f);
    return nf[0].numerator <= nf[1].numerator;
}

bool Fraction::operator>=(const Fraction& f) const {
    auto nf = normalize(*this, f);
    return nf[0].numerator >= nf[1].numerator;
}

bool Fraction::operator<(const Fraction& f) const {
    auto nf = normalize(*this, f);
    return nf[0].numerator < nf[1].numerator;
}

bool Fraction::operator>(const Fraction& f) const {
    auto nf = normalize(*this, f);
    return nf[0].numerator > nf[1].numerator;
}

std::string Fraction::toString(){
    return std::to_string(numerator) + "/" + std::to_string(denominator);
}

std::ostream& operator<<(std::ostream& os, const Fraction& f){
    os << f.numerator << "/" << f.denominator;
    return os;
}

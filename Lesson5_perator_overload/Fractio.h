#pragma once
#include <iostream>
using namespace std;

class Fraction {
private:
    int a; 
    int b; 

    int gcd(int x, int y) const {
        if (x < 0) x = -x;
        if (y < 0) y = -y;
        while (y != 0) {
            int temp = y;
            y = x % y;
            x = temp;
        }
        return x;
    }

    void normalize() {
        if (b == 0) {
            cout << "ERROR" << endl;
            b = 1;
        }
        if (b < 0) {
            a = -a;
            b = -b;
        }
        int g = gcd(a, b);
        if (g != 0) {
            a /= g;
            b /= g;
        }
    }

public:
    Fraction(int a = 0, int b = 1) {
        this->a = a;
        this->b = b;
        normalize();
    }

    Fraction(const Fraction& other) {
        a = other.a;
        b = other.b;
    }


    void print() const {
        cout << a << "/" << b;
    }

    Fraction operator+(const Fraction& other) const {
        int num = a * other.b + b * other.a;
        int den = b * other.b;
        return Fraction(num, den);
    }

    Fraction operator-(const Fraction& other) const {
        int num = a * other.b - b * other.a;
        int den = b * other.b;
        return Fraction(num, den);
    }

    Fraction operator*(const Fraction& other) const {
        int num = a * other.a;
        int den = b * other.b;
        return Fraction(num, den);
    }

    Fraction operator/(const Fraction& other) const {
        if (other.a == 0) {
            cout << "ERROR" << endl;
            return Fraction(0, 1);
        }
        int num = a * other.b;
        int den = b * other.a;
        return Fraction(num, den);
    }


    Fraction operator+(int value) const {
        return Fraction(a + value * b, b);
    }

    Fraction operator-(int value) const {
        return Fraction(a - value * b, b);
    }

    Fraction operator*(int value) const {
        return Fraction(a * value, b);
    }

    Fraction operator/(int value) const {
        if (value == 0) {
            cout << "ERROR" << endl;
            return Fraction(0, 1);
        }
        return Fraction(a, b * value);
    }


    ostream& show(ostream& os) const {
        os << a << "/" << b;
        return os;
    }
};

ostream& operator<<(ostream& os, const Fraction& f) {
    return f.show(os);
}

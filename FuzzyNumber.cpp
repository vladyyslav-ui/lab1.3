#include "FuzzyNumber.h"
#include <iostream>
#include <sstream>

using namespace std;

bool FuzzyNumber::SetX(double value) {
    x = value;
    return true;
}

bool FuzzyNumber::SetL(double value) {
    if (value >= 0) {
        l = value;
        return true;
    }
    else {
        l = 0;
        return false;
    }
}

bool FuzzyNumber::SetR(double value) {
    if (value >= 0) {
        r = value;
        return true;
    }
    else {
        r = 0;
        return false;
    }
}

bool FuzzyNumber::Init(double x, double l, double r) {
    return SetX(x) && SetL(l) && SetR(r);
}

void FuzzyNumber::Read() {
    double vx, vl, vr;
    do {
        cout << "Enter the parameters of the fuzzy number (x, l, r):" << endl;
        cout << "  x (center) = "; cin >> vx;
        cout << "  l (left distance >= 0) = "; cin >> vl;
        cout << "  r (right distance >= 0) = "; cin >> vr;
    } while (!Init(vx, vl, vr));
}

void FuzzyNumber::Display() const {
    cout << toString() << endl;
}

string FuzzyNumber::toString() const {
    stringstream sout;
    sout << "(" << (x - l) << ", " << x << ", " << (x + r) << ")";
    return sout.str();
}

FuzzyNumber FuzzyNumber::Add(const FuzzyNumber& other) const {
    FuzzyNumber result;
    result.Init(x + other.x, l + other.l, r + other.r);
    return result;
}

FuzzyNumber FuzzyNumber::Subtract(const FuzzyNumber& other) const {
    FuzzyNumber result;
    result.Init(x - other.x, l + other.l, r + other.r);
    return result;
}

FuzzyNumber FuzzyNumber::Inverse() const {
    FuzzyNumber result;
    if (x > 0) {
        double new_x = 1.0 / x;
        double new_l = new_x - (1.0 / (x + r));
        double new_r = (1.0 / (x - l)) - new_x;
        result.Init(new_x, new_l, new_r);
    }
    else {
        cout << "Error: for the reciprocal of x, it must be > 0." << endl;
        result.Init(0, 0, 0);
    }
    return result;
}

FuzzyNumber FuzzyNumber::Divide(const FuzzyNumber& other) const {
    FuzzyNumber result;
    if (other.x > 0) {
        double new_x = x / other.x;
        double new_l = new_x - ((x - l) / (other.x + other.r));
        double new_r = ((x + r) / (other.x - other.l)) - new_x;
        result.Init(new_x, new_l, new_r);
    }
    else {
        cout << "Error: to divide by x, the divisor (xB) must be > 0." << endl;
        result.Init(0, 0, 0);
    }
    return result;
}
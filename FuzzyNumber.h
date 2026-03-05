#pragma once
#include <string>

using namespace std;

class FuzzyNumber
{
private:
    double x, l, r;

public:

    double GetX() const { return x; }
    double GetL() const { return l; }
    double GetR() const { return r; }

    bool SetX(double value);
    bool SetL(double value);
    bool SetR(double value);

    bool Init(double x, double l, double r);
    void Read();
    void Display() const;
    string toString() const;

    FuzzyNumber Add(const FuzzyNumber& other) const;      
    FuzzyNumber Subtract(const FuzzyNumber& other) const;  
    FuzzyNumber Inverse() const;                         
    FuzzyNumber Divide(const FuzzyNumber& other) const;  
};
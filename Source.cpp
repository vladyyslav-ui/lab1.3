#include <iostream>
#include "FuzzyNumber.h"

using namespace std;

int main()
{

    cout << "--- Creating the number A ---" << endl;
    FuzzyNumber A;
    A.Read();
    cout << "A = ";
    A.Display();
    cout << endl;

    cout << "--- Creating a number B ---" << endl;
    FuzzyNumber B;
    B.Read();
    cout << "B = ";
    B.Display();
    cout << endl;

    cout << "--- Results of operations ---" << endl;

    FuzzyNumber sum = A.Add(B);
    cout << "A + B = ";
    sum.Display();

    FuzzyNumber diff = A.Subtract(B);
    cout << "A - B = ";
    diff.Display();

    FuzzyNumber inv = A.Inverse();
    cout << "1 / A = ";
    inv.Display();

    FuzzyNumber div = A.Divide(B);
    cout << "A / B = ";
    div.Display();

    return 0;
}
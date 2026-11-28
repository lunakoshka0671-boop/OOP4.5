#include "RightTriangle.h"
#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

RightTriangle::RightTriangle()
{
    a = 1;
    b = 1;
}

RightTriangle::RightTriangle(double a, double b)
{
    if (a <= 0 || b <= 0)
        throw invalid_argument("Sides must be positive!");

    this->a = a;
    this->b = b;
}

double RightTriangle::Area() const
{
    return (a * b) / 2;
}

double RightTriangle::Perimeter() const
{
    return a + b + sqrt(a * a + b * b);
}

void RightTriangle::Read()
{
    while (true)
    {
        cout << "Enter first leg: ";
        cin >> a;

        cout << "Enter second leg: ";
        cin >> b;

        if (!cin.fail() && isfinite(a) && isfinite(b) && a > 0 && b > 0)
            break;

        cout << "Invalid values! Try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void RightTriangle::Display() const
{
    cout << "Type: Right triangle\n";
    cout << "First leg: " << a << endl;
    cout << "Second leg: " << b << endl;
    cout << "Area: " << Area() << endl;
    cout << "Perimeter: " << Perimeter() << endl;
}

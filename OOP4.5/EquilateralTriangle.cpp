#include "EquilateralTriangle.h"
#include <iostream>
#include <cmath>
#include <limits>
#include <stdexcept>

using namespace std;

EquilateralTriangle::EquilateralTriangle()
{
    side = 1;
}

EquilateralTriangle::EquilateralTriangle(double side)
{
    if (side <= 0)
        throw invalid_argument("Side must be positive!");

    this->side = side;
}

double EquilateralTriangle::Area() const
{
    return (sqrt(3.0) / 4.0) * side * side;
}

double EquilateralTriangle::Perimeter() const
{
    return 3 * side;
}

void EquilateralTriangle::Read()
{
    while (true)
    {
        cout << "Enter side: ";
        cin >> side;

        if (!cin.fail() && isfinite(side) && side > 0)
            break;

        cout << "Invalid value! Try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void EquilateralTriangle::Display() const
{
    cout << "Type: Equilateral triangle\n";
    cout << "Side: " << side << endl;
    cout << "Area: " << Area() << endl;
    cout << "Perimeter: " << Perimeter() << endl;
}

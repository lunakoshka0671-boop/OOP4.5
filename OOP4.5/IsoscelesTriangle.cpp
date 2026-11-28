#include "IsoscelesTriangle.h"
#include <iostream>
#include <cmath>
#include <limits>
#include <stdexcept>

using namespace std;

const double PI = 3.14159265358979323846;

IsoscelesTriangle::IsoscelesTriangle()
{
    side = 1;
    angle = 60;
}

IsoscelesTriangle::IsoscelesTriangle(double side, double angle)
{
    if (side <= 0 || angle <= 0 || angle >= 180)
        throw invalid_argument("Invalid triangle parameters!");

    this->side = side;
    this->angle = angle;
}

double IsoscelesTriangle::Area() const
{
    double radians = angle * PI / 180;
    return (side * side * sin(radians)) / 2;
}

double IsoscelesTriangle::Perimeter() const
{
    double radians = angle * PI / 180;
    double thirdSide = sqrt(2 * side * side * (1 - cos(radians)));

    return 2 * side + thirdSide;
}

void IsoscelesTriangle::Read()
{
    while (true)
    {
        cout << "Enter equal side: ";
        cin >> side;

        cout << "Enter angle between equal sides: ";
        cin >> angle;

        if (!cin.fail() && isfinite(side) && isfinite(angle) &&
            side > 0 && angle > 0 && angle < 180)
            break;

        cout << "Invalid values! Try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void IsoscelesTriangle::Display() const
{
    cout << "Type: Isosceles triangle\n";
    cout << "Equal sides: " << side << endl;
    cout << "Angle: " << angle << " degrees" << endl;
    cout << "Area: " << Area() << endl;
    cout << "Perimeter: " << Perimeter() << endl;
}

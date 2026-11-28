#include <iostream>
#include <typeinfo>

#include "Triangle.h"
#include "RightTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"

using namespace std;

void ShowTriangle(const ITriangle& triangle)
{
    triangle.Display();
}

int main()
{
    RightTriangle right(3, 4);
    IsoscelesTriangle isosceles(5, 60);
    EquilateralTriangle equilateral(6);

    ITriangle* triangles[3];

    triangles[0] = &right;
    triangles[1] = &isosceles;
    triangles[2] = &equilateral;

    cout << "=== Virtual function calls ===\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "\nObject " << i + 1 << ":\n";

        triangles[i]->Display();

        cout << "Area: " << triangles[i]->Area() << endl;
        cout << "Perimeter: " << triangles[i]->Perimeter() << endl;
    }

    cout << "\n=== Virtual function call through reference ===\n";

    ShowTriangle(right);
    ShowTriangle(isosceles);
    ShowTriangle(equilateral);

    cout << "\n=== Actual object types (RTTI) ===\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "Object " << i + 1 << ": "
            << typeid(*triangles[i]).name() << endl;
    }

    cout << "\n=== Entering a new triangle ===\n";

    RightTriangle userTriangle;
    ITriangle* userPointer = &userTriangle;

    userPointer->Read();

    cout << "\nEntered triangle:\n";
    ShowTriangle(userTriangle);

    return 0;
}
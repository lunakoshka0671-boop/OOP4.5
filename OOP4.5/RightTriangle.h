#pragma once

#include "Triangle.h"

class RightTriangle : public ITriangle
{
private:
    double a;
    double b;

public:
    RightTriangle();
    RightTriangle(double a, double b);

    double Area() const override;
    double Perimeter() const override;

    void Read() override;
    void Display() const override;
};


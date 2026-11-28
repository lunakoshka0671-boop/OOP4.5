#pragma once

#include "Triangle.h"

class IsoscelesTriangle : public ITriangle
{
private:
    double side;
    double angle;

public:
    IsoscelesTriangle();
    IsoscelesTriangle(double side, double angle);

    double Area() const override;
    double Perimeter() const override;

    void Read() override;
    void Display() const override;
};


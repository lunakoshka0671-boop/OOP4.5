#pragma once

#include "Triangle.h"

class EquilateralTriangle : public ITriangle
{
private:
    double side;

public:
    EquilateralTriangle();
    explicit EquilateralTriangle(double side);

    double Area() const override;
    double Perimeter() const override;

    void Read() override;
    void Display() const override;
};


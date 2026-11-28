#pragma once

class ITriangle
{
public:
    virtual double Area() const = 0;
    virtual double Perimeter() const = 0;

    virtual void Read() = 0;
    virtual void Display() const = 0;

    virtual ~ITriangle() {}
};


#include "Shape.h"

Rectangle::Rectangle(double w, double h) : width(w), height(h) {}
double Rectangle::area() const 
{
    return width * height;
}

Circle::Circle(double r) : radius(r) {}
double Circle::area() const 
{
    return PI * radius * radius;
}

RightTriangle::RightTriangle(double b, double h) : base(b), height(h) {}
double RightTriangle::area() const 
{
    return (base * height) / 2.0;
}

Trapezoid::Trapezoid(double b1, double b2, double h) : base1(b1), base2(b2), height(h) {}
double Trapezoid::area() const 
{
    return ((base1 + base2) * height) / 2.0;
}
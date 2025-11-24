#pragma once
#include <iostream>
using namespace std;

const double PI = 3.14159265358979323846;

class Shape
{
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};

class Rectangle : public Shape 
{
private:
    double width, height;
public:
    Rectangle(double w, double h);
    double area() const override;
};

class Circle : public Shape 
{
private:
    double radius;
public:
    Circle(double r);
    double area() const override;
};

class RightTriangle : public Shape
{
private:
    double base, height;
public:
    RightTriangle(double b, double h);
    double area() const override;
};

class Trapezoid : public Shape 
{
private:
    double base1, base2, height;
public:
    Trapezoid(double b1, double b2, double h);
    double area() const override;
};

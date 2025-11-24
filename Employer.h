#pragma once
#include <iostream>
using namespace std;

class Employer
{
public:
    //віртуальна функція 
    virtual void print() const = 0;
    //віртуальний деструктор 
    virtual ~Employer() = default;
};

class President : public Employer {
public:
    void print() const override;
};

class Manager : public Employer {
public:
    void print() const override;
};

class Worker : public Employer {
public:
    void print() const override;
};

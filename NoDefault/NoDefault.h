#pragma once

#include <iostream>
#include <vector>

//------------------------------------------------------------
// Class without a default constructor
//------------------------------------------------------------
class NoDefault
{
private:
    int value;

public:
    // Only constructor
    NoDefault(int v)
        : value(v)
    {
        std::cout << "NoDefault(int) constructor\n";
    }

    void print() const
    {
        std::cout << "Value = " << value << '\n';
    }
};

//------------------------------------------------------------
// Exercise 7.43
// Class C contains NoDefault object.
// We must explicitly initialize it.
//------------------------------------------------------------
class C
{
private:
    NoDefault member;

public:
    // Default constructor initializes member
    C()
        : member(0)
    {
        std::cout << "C default constructor\n";
    }

    C(int value)
        : member(value)
    {
        std::cout << "C(int) constructor\n";
    }

    void print() const
    {
        member.print();
    }
};

// Demonstration function
void RunDefaultConstructorDemo();
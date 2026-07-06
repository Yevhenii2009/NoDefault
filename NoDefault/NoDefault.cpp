#include "NoDefault.h"

void RunDefaultConstructorDemo()
{
    std::cout << "Examples\n\n";

    //--------------------------------------------------------
    // Default constructor of C
    //--------------------------------------------------------
    C obj;
    obj.print();

    std::cout << '\n';

    //--------------------------------------------------------
    // Constructor with parameter
    //--------------------------------------------------------
    C obj2(50);
    obj2.print();

    std::cout << '\n';

    //--------------------------------------------------------
    // Exercise 7.45
    //--------------------------------------------------------
    std::cout << "Exercise 7.45\n";

    std::vector<C> objects(5);

    std::cout
        << "vector<C>(5) works because C has "
        << "its own default constructor.\n\n";

    //--------------------------------------------------------
    // Most Vexing Parse demonstration
    //--------------------------------------------------------
    std::cout << "Most Vexing Parse example\n";

    // Wrong:
    //
    // C test();
    //
    // This declares a FUNCTION.

    // Correct:
    C test;

    std::cout
        << "C test; creates an object.\n\n";

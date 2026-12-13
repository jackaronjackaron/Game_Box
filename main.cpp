#include <iostream>
#include "pip_class.h"
#include "functions.h"

int main()
{
    // first comment

    // initialise data members
    Pip pip;

    // call greeting
    greeting();

    // set and get x value
    pip.setX(10);
    std::cout << pip.getX() << std::endl;

    // call farewell
    farewell();
    
    return 0;
}
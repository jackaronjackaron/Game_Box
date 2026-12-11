#include <iostream>
#include "pip_class.h"

int main()
{
    //first comment
    std::cout << "Hello Repository" << std::endl;
    std::cout << "Goodbye Repository" << std::endl;
    Pip pip;
    pip.setX(10);
    std::cout << pip.getX() << std::endl;
    return 0;
}
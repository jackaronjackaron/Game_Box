// ########### INCLUDES ###########//
#include <iostream>
#include "pip_class.h"
#include "functions.h"
// ################################//

// ########### DEFINITIONS ###########//
#define SLOW 1000
#define MEDIUM 500
#define FAST 100
// #define ySLOW 1000
// #define yMEDIUM 500
// #define yFAST 100
// ###################################//

int main()
{
    // first comment

    // initialise data members
    Pip pip;

    // set and get x value
    pip.setX(0);
    pip.setY(0);
    pip.setSymbol("#");
    pip.setDly(FAST);

    pip.setGX(10);
    pip.setGY(0);
    pip.movePip();
    pip.setGY(10);
    pip.movePip();
    pip.setGX(0);
    pip.movePip();
    pip.setGY(0);
    pip.movePip();
    

  

    // pause so the console does not close too soon
    system("pause");

    return 0;
}
// ########### INCLUDES ###########//
#include <iostream>
#include "pip_class.h"
#include "polder.h"
#include "functions.h"
#include <windows.h>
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
    Pip pip2;
    // Pip pip3;
    //  Polder polder;
    //  polder.addPip(pip);
    //  polder.addPip(pip2);
    // polder.addPip(pip3);

    // set and get x value
    pip.setX(0);
    pip.setY(0);
    pip.setSymbol("#");
    pip.setDly(FAST);
    pip.setGXArray(10, 0, 10, 0);
    pip.setGYArray(9, 0, 9, 0); 
    pip.setGY(0);

    pip.movePip();

    // pip2.setX(30);
    // pip2.setY(0);
    // pip2.setSymbol("#");
    // pip2.setDly(FAST);
    // pip2.setGX(20);
    // pip2.setGY(0);

    // for(int i = 0; i < 100; i++)
    // {
    //     polder.stepPips();
    //     Sleep(FAST);
    // }

    // pip.movePip();
    // pip2.movePip();

    // pip.setGY(10);
    // pip2.setGY(10);

    // pip.movePip();
    // pip2.movePip();

    // pip.setGX(0);
    // pip2.setGX(10);

    // pip.movePip();
    // pip2.movePip();

    // pip.setGY(0);
    // pip2.setGY(0);

    // pip.movePip();
    // pip2.movePip();

    // pause so the console does not close too soon
    system("pause");

    return 0;
}
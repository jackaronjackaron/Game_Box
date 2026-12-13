#pragma once
#include <iostream>
#include "pip_class.h"

const int MAX_PIPS = 2;
class Polder
{
    private:
    Pip *pips[MAX_PIPS];
    int pipCount;

    public:
    Polder();
    void addPip(Pip &newPip);
    void stepPips();

};
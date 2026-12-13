#include "polder.h"

Polder::Polder()
{
    pipCount = 0;

}

void Polder::addPip(Pip &newPip)
{
    if(pipCount < MAX_PIPS)
    {
        pips[pipCount] = &newPip;
        pipCount++;
        std::cout <<"PIP " << pipCount << " ADDED TO POLDER." << std::endl;
    }
    else
    {
        std::cout << "ERROR! MAXIMUM OF " << MAX_PIPS << " CAN BE ADDED TO THE POLDER." << std::endl;
    }
}

void Polder::stepPips()
{
    int i = 0;
    while (i < pipCount)
    {
        pips[i]->stepPip();
        i++;
    }
}

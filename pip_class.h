#pragma once
#include <iostream>
#include "pip_class.h"


class Pip
{
    private:
    int x;
    int y;
    int gx;
    int gy;
    std::string symbol;
    int dly;


    public:
    Pip();
    int getX();
    int getY();
    int getGX();
    int getGY();
    std::string getSymbol();
    int getDly();

    void setX(int nx);
    void setY(int ny);
    void setGX(int ngx);
    void setGY(int ngy);
    void setSymbol(std::string nsymbol);
    void setDly(int ndly);

    void printPip();
    void movePip();



};
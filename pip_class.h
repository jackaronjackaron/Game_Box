#pragma once
#include <iostream>
#include "pip_class.h"

const int X_GOALS = 4;
const int Y_GOALS = 4;
class Pip
{
    private:
    int x;
    int y;
    int gx;
    int gxArray[X_GOALS];
    int gy;
    int gyArray[Y_GOALS];
    std::string symbol;
    int dly;


    public:
    Pip();
    int getX();
    int getY();
    int getGX();
    int getGXArray(int index);
    int getGY();
    int getGYArray(int index);
    std::string getSymbol();
    int getDly();

    void setX(int nx);
    void setY(int ny);
    void setGX(int ngx);
    void setGXArray(int ngx1, int ngx2, int ngx3, int ngx4);
    void setGY(int ngy);
    void setGYArray(int ngy1, int ngy2, int ngy3, int ngy4);
    void setSymbol(std::string nsymbol);
    void setDly(int ndly);

    void printPip();
    void movePip();
    void stepPip();
    void mirrorPip(Pip &subject, int offset);



};
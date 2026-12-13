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


    public:
    Pip();
    int getX();
    int getY();
    int getGX();
    int getGY();
    void setX(int nx);
    void setY(int ny);
    void setGX(int ngx);
    void setGY(int ngy);

};
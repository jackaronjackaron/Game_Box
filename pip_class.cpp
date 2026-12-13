#include "pip_class.h"

Pip::Pip()
{
}

int Pip::getX()
{
    return x;
}

int Pip::getY()
{
    return y;
}

int Pip::getGX()
{
    return gx;
}

int Pip::getGY()
{
    return gy;
}

void Pip::setX(int nx)
{
    x = nx;
}

void Pip::setY(int ny)
{
    y = ny;
}

void Pip::setGX(int ngx)
{
    gx = ngx;
}

void Pip::setGY(int ngy)
{
    gy = ngy;
}

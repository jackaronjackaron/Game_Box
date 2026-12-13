#include "pip_class.h"
#include <windows.h>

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

std::string Pip::getSymbol()
{
    return symbol;
}

int Pip::getDly()
{
    return dly;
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

void Pip::setSymbol(std::string nsymbol)
{
    symbol = nsymbol;
}

void Pip::setDly(int ndly)
{
    dly = ndly;
}

void Pip::printPip()
{
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD CursorPosition;

    CursorPosition.X = x;
    CursorPosition.Y = y;

    SetConsoleCursorPosition(console, CursorPosition);

    std::cout << symbol;
}

void Pip::movePip()
{
    // ############## DEFINE ############################//
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD CursorPosition;
    // ##################################################//

    // movement loop
    while (gx != x || gy != y)
    {
        int distanceX = gx - x;
        int distanceY = gy - y;

        // delete previous self
        CursorPosition.X = x;
        CursorPosition.Y = y;
        SetConsoleCursorPosition(console, CursorPosition);
        std::cout << " ";

        // increment toward x goal
        if (gx == x)
        {
            x = x;
        }
        else if (distanceX > 0)
        {
            x++;
        }
        else if (distanceX < 0)
        {
            x--;
        }

        // increment toward y goal
        if (gy == y)
        {
            y = y;
        }
        else if (distanceY > 0)
        {
            y++;
        }
        else if (distanceY < 0)
        {
            y--;
        }

        // print new self at new position
        CursorPosition.X = x;
        CursorPosition.Y = y;

        SetConsoleCursorPosition(console, CursorPosition);

        std::cout << symbol;


        Sleep(dly);
    }
}

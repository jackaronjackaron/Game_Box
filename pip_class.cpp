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

int Pip::getGXArray(int index)
{
    return gxArray[index];
}

int Pip::getGY()
{
    return gy;
}

int Pip::getGYArray(int index)
{
    return gyArray[index];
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

void Pip::setGXArray(int ngx1, int ngx2, int ngx3, int ngx4)
{
    gxArray[0] = ngx1;
    gxArray[1] = ngx2;
    gxArray[2] = ngx3;
    gxArray[3] = ngx4;
}


void Pip::setGY(int ngy)
{
    gy = ngy;
}

void Pip::setGYArray(int ngy1, int ngy2, int ngy3, int ngy4)
{
    gyArray[0] = ngy1;
    gyArray[1] = ngy2;
    gyArray[2] = ngy3;
    gyArray[3] = ngy4;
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
    int index = 0;
    while (index < X_GOALS)
    {
        // movement loop
        while (gxArray[index] != x || gyArray[index] != y)
        {
            int distanceX = gxArray[index] - x;
            int distanceY = gyArray[index] - y;

            // delete previous self
            CursorPosition.X = x;
            CursorPosition.Y = y;
            SetConsoleCursorPosition(console, CursorPosition);
            std::cout << " ";

            // increment toward x goal
            if (gxArray[index] == x)
            {
                // wait for other goal to complete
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
            if (gyArray[index] == y)
            {
                //wait for other goal to complete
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
        index++;
    }
}

void Pip::stepPip()
{
    // ############## DEFINE ############################//
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD CursorPosition;
    // ##################################################//

    // movement loop
    if (gx != x || gy != y)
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
    }
}

void Pip::mirrorPip(Pip &subject, int offset) // abandoned for now - revisit later!
{
    // ############## DEFINE ############################//
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD CursorPosition;
    // ##################################################//

    // movement loop
    while (subject.getGX() != subject.getX() || subject.getGY() != subject.getY())
    {
        int distanceX = subject.getGX() - x;
        int distanceY = subject.getGY() - y;

        // delete previous self
        CursorPosition.X = subject.getX() + offset;
        CursorPosition.Y = subject.getY() + offset;
        SetConsoleCursorPosition(console, CursorPosition);
        std::cout << " ";

        // increment toward x goal
        if (subject.getGX() == subject.getX())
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
        if (subject.getGY() == subject.getY())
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
        CursorPosition.X = subject.getX() + offset;
        CursorPosition.Y = subject.getY() + offset;

        SetConsoleCursorPosition(console, CursorPosition);

        std::cout << subject.getSymbol();

        Sleep(dly);
    }
}

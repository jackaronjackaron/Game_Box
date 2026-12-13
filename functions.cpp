//INCLUDES
#include "functions.h"
#include <windows.h>


void greeting()
{
    std::cout << "Hello Repository" << std::endl;
}

void farewell()
{
    std::cout << "Goodbye Repository" << std::endl;
}

void gotoXY(int x, int y, std::string txt)
{
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD CursorPosition;

    CursorPosition.X = x; 
	CursorPosition.Y = y; 

	SetConsoleCursorPosition(console,CursorPosition);
    
    std::cout << txt;
}
    
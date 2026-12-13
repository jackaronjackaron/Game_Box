//INCLUDES
#include "functions.h"
#include <windows.h>

//DEFINITIONS
HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
COORD CursorPosition;

void greeting()
{
    std::cout << "Hello Repository" << std::endl;
}

void farewell()
{
    std::cout << "Goodbye Repository" << std::endl;
}

void gotoXY(int x, int y)
{
    CursorPosition.X = x; 
	CursorPosition.Y = y; 
	SetConsoleCursorPosition(console,CursorPosition); 
}
    
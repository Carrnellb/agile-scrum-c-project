/*
 * File:     Application.c
 * Project:  Agile Scrum C Project - menu-driven application
 * Purpose:  Program entry point. Includes the menu and the main loop, then
 *           runs the main loop until the user chooses Exit.
 *
 * Structure (required by the course):
 *   Application.c
 *     +-- Menu.h              displayMenu()
 *     +-- Mainloop.h          mainLoop()
 *           +-- writeFile.h      writeFile()
 *           +-- readFile.h       readFile()
 *           +-- calculateOne.h   calculateOne()
 *           +-- calculateTwo.h   calculateTwo()
 *
 * Build:    Open this file in Dev C++ and press F11 (Compile & Run).
 *           Every .h file must be in the same folder as this file.
 */

#include <stdio.h>

#include "Menu.h"       /* menu display and option numbers */
#include "Mainloop.h"   /* main loop and the four function modules */

int main(void)
{
    printf("Agile Scrum C Project\n");

    mainLoop();         /* returns only when the user chooses Exit */

    printf("Goodbye.\n");
    return 0;
}

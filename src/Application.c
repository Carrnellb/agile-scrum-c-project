/*
 * File:         Application.c
 * Module:       main - program entry point and main integration function
 * User story:   SDC255-13  Priority 3: Main Integration Function
 *               "As a developer, I want to code a main function, so that all
 *               functions can be integrated and possibly called."
 * Owner:        Roger Nanjoh              Inspector: Jacob Cummings (SDC255-14)
 * Drafted by:   Carrnell Baskerville, December 9, 2026, for the owner to review
 * Test status:  Passed - see docs/test-results.md
 * Project:      SDC255 Final Project, Group 2 - menu-driven application
 *
 * Acceptance criteria and where they are met:
 *   1. The integer function must be named "main" and have no inputs.
 *                                                  -> int main(void)
 *   2. The integer function must return zero upon normal and complete
 *      execution.                                  -> return 0;
 *   3. The integer function must receive an option from the "menu" function.
 *                                                  -> option = menu();
 *   4. The integer function must continuously loop the "mainLoop" function
 *      until an exit condition has been selected.  -> while (option != OPTION_EXIT)
 *   5. The integer function must utilize the two pertinent header files in
 *      addition to the standard headers.           -> Menu.h and Mainloop.h
 *
 * Structure (required by the course):
 *   Application.c
 *     +-- Menu.h              menu()
 *     +-- Mainloop.h          mainLoop(int option)
 *           +-- calculateOne.h   firstCalculation(int, int)
 *           +-- calculateTwo.h   secondCalculation(int, int)
 *           +-- writeFile.h      writeFile()
 *           +-- readFile.h       readFile()
 *
 * Build:    Open this file in Dev C++ and press F11 (Compile & Run).
 *           Every .h file must be in the same folder as this file.
 */

#include <stdio.h>      /* standard header */

#include "Menu.h"       /* pertinent header 1: menu() and the option numbers */
#include "Mainloop.h"   /* pertinent header 2: mainLoop() and the four modules */

int main(void)
{
    int option = menu();                /* receive an option from the menu */

    while (option != OPTION_EXIT) {     /* loop until Exit is selected */
        mainLoop(option);
        option = menu();
    }

    printf("\nGoodbye.\n");
    return 0;                           /* normal and complete execution */
}

/*
 * File:         Mainloop.h
 * Module:       mainLoop - the option selector that calls the four modules
 * User story:   SDC255-11  Priority 2: Option Selector
 *               "As a developer, I want to code an option selector that
 *               integrates with the menu, so that functions in separate files
 *               can be called."
 * Owner:        Carrnell Baskerville      Inspector: Rodrigue Ouambo (SDC255-12)
 * Test status:  Passed - see docs/test-results.md
 *
 * Acceptance criteria and where they are met:
 *   1. The option selector must accommodate 4 options.  -> cases 1 to 4 below
 *   2. The file must include the 4 pertinent header files.
 *                                -> calculateOne.h, calculateTwo.h, writeFile.h, readFile.h
 *   3. The void function must be named "mainLoop" and have an integer
 *      "option" as an input.                        -> void mainLoop(int option)
 *
 * Included by Application.c. Option 5 (Exit) is handled in main().
 */

#ifndef MAINLOOP_H
#define MAINLOOP_H

#include <stdio.h>
#include <stdlib.h>     /* strtol() */
#include <string.h>     /* strchr() */

/* The four pertinent header files: one per function module. */
#include "calculateOne.h"
#include "calculateTwo.h"
#include "writeFile.h"
#include "readFile.h"

/* Limits for the calculation inputs, so every result prints correctly. */
#define INPUT_MIN (-1000000L)
#define INPUT_MAX 1000000L

/* Reads one line from the keyboard and returns it as an integer. Asks again
   until the user types a whole number from INPUT_MIN to INPUT_MAX. Used for
   the calculation inputs. */
int readInteger(const char *prompt)
{
    char line[64];
    char *end;
    long value;

    for (;;) {
        printf("%s", prompt);
        if (fgets(line, sizeof line, stdin) == NULL) {
            return 0;                           /* input closed */
        }
        if (strchr(line, '\n') == NULL) {       /* discard an over-long line */
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {
            }
        }
        value = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0' || *end == ' ')
                && value >= INPUT_MIN && value <= INPUT_MAX) {
            return (int) value;
        }
        printf("Please enter a whole number from -1000000 to 1000000.\n");
    }
}

/* Waits for Enter so the user can read the result before the menu clears
   the screen again. */
void pauseForUser(void)
{
    int c;

    printf("\nPress Enter to return to the menu...");
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

/* Runs the module that matches the option the menu returned. */
void mainLoop(int option)
{
    int first;
    int second;

    switch (option) {
    case 1:                                     /* Calculation 1 */
        first = readInteger("\nEnter the first integer: ");
        second = readInteger("Enter the second integer: ");
        firstCalculation(first, second);
        break;
    case 2:                                     /* Calculation 2 */
        first = readInteger("\nEnter the first integer: ");
        second = readInteger("Enter the second integer: ");
        secondCalculation(first, second);
        break;
    case 3:                                     /* Write to file */
        writeFile();
        break;
    case 4:                                     /* Read file */
        readFile();
        break;
    default:
        printf("\nInvalid choice. Enter a number from 1 to 5.\n");
        break;
    }

    pauseForUser();
}

#endif /* MAINLOOP_H */

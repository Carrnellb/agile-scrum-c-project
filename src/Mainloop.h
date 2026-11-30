/*
 * File:     Mainloop.h
 * Purpose:  Shows the menu, reads the user's choice and calls the matching
 *           function module, repeating until the user chooses Exit.
 */

#ifndef MAINLOOP_H
#define MAINLOOP_H

#include <stdio.h>
#include <stdlib.h>   /* strtol() */
#include <string.h>   /* strchr() */

#include "Menu.h"
#include "writeFile.h"
#include "readFile.h"
#include "calculateOne.h"
#include "calculateTwo.h"

/* Reads one line from the keyboard and returns it as a whole number.
   Returns -1 when the entry does not start with a number, so the loop
   can show an error instead of crashing or repeating forever. */
int readMenuChoice(void)
{
    char line[32];
    char *end;
    long value;

    if (fgets(line, sizeof line, stdin) == NULL) {
        return OPTION_EXIT;               /* input closed: leave the program */
    }

    /* If the line was longer than the buffer, throw away the rest of it. */
    if (strchr(line, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }
    }

    value = strtol(line, &end, 10);
    if (end == line) {
        return -1;                        /* nothing numeric was typed */
    }
    return (int) value;
}

/* Main loop: show menu -> read choice -> run module -> repeat. */
void mainLoop(void)
{
    int choice = 0;

    while (choice != OPTION_EXIT) {
        displayMenu();
        choice = readMenuChoice();

        switch (choice) {
        case OPTION_WRITE_FILE:
            writeFile();
            break;
        case OPTION_READ_FILE:
            readFile();
            break;
        case OPTION_CALCULATE_ONE:
            calculateOne();
            break;
        case OPTION_CALCULATE_TWO:
            calculateTwo();
            break;
        case OPTION_EXIT:
            break;                        /* the while condition ends the loop */
        default:
            printf("Invalid choice. Enter a number from 1 to %d.\n", OPTION_EXIT);
            break;
        }
    }
}

#endif /* MAINLOOP_H */

/*
 * File:         Menu.h
 * Module:       menu - shows the five menu options and returns the user's choice
 * User story:   SDC255-9  Priority 1: Menu
 *               "As a developer, I want to code a menu, so that end users can
 *               select an option."
 * Owner:        Carrnell Baskerville      Inspector: Rodrigue Ouambo (SDC255-10)
 * Test status:  Passed - see docs/test-results.md
 *
 * Acceptance criteria and where they are met:
 *   1. The menu must accommodate five options.        -> five printf lines below
 *   2. The screen should be cleared before displaying
 *      the five options.                               -> clearScreen() is called first
 *   3. The selected option must be returned as an
 *      integer.                                        -> return choice;
 *   4. The integer function should be named "menu".    -> int menu(void)
 *
 * Included by Application.c.
 */

#ifndef MENU_H
#define MENU_H

#include <stdio.h>
#include <stdlib.h>     /* system(), strtol() */
#include <string.h>     /* strchr() */

/* Menu option numbers, agreed in the Sprint Plan. Option 5 is the exit
   condition that main() uses to stop looping. */
#define OPTION_CALCULATION_ONE  1
#define OPTION_CALCULATION_TWO  2
#define OPTION_WRITE_FILE       3
#define OPTION_READ_FILE        4
#define OPTION_EXIT             5

/* Clears the console. Dev C++ on Windows uses "cls"; other systems use "clear". */
void clearScreen(void)
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

/* Clears the screen, shows the five options and returns the option the user
   typed as an integer. Returns -1 when the entry is not a number, so the
   option selector can report an invalid choice instead of crashing. */
int menu(void)
{
    char line[32];
    char *end;
    long choice;

    clearScreen();

    printf("========== GROUP 2 MAIN MENU ==========\n");
    printf(" %d. Calculation 1 (add two integers)\n", OPTION_CALCULATION_ONE);
    printf(" %d. Calculation 2 (multiply two integers)\n", OPTION_CALCULATION_TWO);
    printf(" %d. Write to file\n", OPTION_WRITE_FILE);
    printf(" %d. Read from file\n", OPTION_READ_FILE);
    printf(" %d. Exit\n", OPTION_EXIT);
    printf("=======================================\n");
    printf("Enter your choice (1-%d): ", OPTION_EXIT);

    if (fgets(line, sizeof line, stdin) == NULL) {
        return OPTION_EXIT;                 /* input closed: leave the program */
    }

    /* If the line was longer than the buffer, discard the rest of it. */
    if (strchr(line, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }
    }

    choice = strtol(line, &end, 10);
    if (end == line) {
        return -1;                          /* nothing numeric was typed */
    }
    return (int) choice;
}

#endif /* MENU_H */

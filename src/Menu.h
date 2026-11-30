/*
 * File:     Menu.h
 * Purpose:  Prints the main menu. Included by Application.c and Mainloop.h.
 *           Rename the menu labels once the user stories are assigned.
 */

#ifndef MENU_H
#define MENU_H

#include <stdio.h>

/* Menu option numbers, shared with Mainloop.h so the two always match. */
#define OPTION_WRITE_FILE     1
#define OPTION_READ_FILE      2
#define OPTION_CALCULATE_ONE  3
#define OPTION_CALCULATE_TWO  4
#define OPTION_EXIT           5

/* Prints the list of choices and asks the user to pick one. */
void displayMenu(void)
{
    printf("\n=========== MAIN MENU ===========\n");
    printf(" %d. Write to file\n", OPTION_WRITE_FILE);
    printf(" %d. Read from file\n", OPTION_READ_FILE);
    printf(" %d. Calculation one\n", OPTION_CALCULATE_ONE);
    printf(" %d. Calculation two\n", OPTION_CALCULATE_TWO);
    printf(" %d. Exit\n", OPTION_EXIT);
    printf("=================================\n");
    printf("Enter your choice: ");
}

#endif /* MENU_H */

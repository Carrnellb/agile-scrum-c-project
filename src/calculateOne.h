/*
 * File:         calculateOne.h
 * Module:       firstCalculation - adds two integers and prints the result
 * User story:   SDC255-15  Priority 4: Calculation 1 Function
 *               "As a developer, I want to code a function that performs a
 *               calculation, so that the result can be rendered to the console."
 * Owner:        Jacob Cummings            Inspector: Carrnell Baskerville (SDC255-16)
 * Drafted by:   Carrnell Baskerville, December 9, 2026, for the owner to review
 * Test status:  Passed - see docs/test-results.md
 *
 * Acceptance criteria and where they are met:
 *   1. The void function must be named "firstCalculation" and must have two
 *      integer inputs.                             -> void firstCalculation(int a, int b)
 *   2. The void function must perform a mathematical computation.  -> a + b
 *   3. The resulting calculation must be displayed to the console. -> printf
 *
 * Included by Mainloop.h.
 */

#ifndef CALCULATEONE_H
#define CALCULATEONE_H

#include <stdio.h>

/* Adds the two integers. mainLoop limits each input to -1,000,000 through
   1,000,000, so the sum always fits in an int. */
void firstCalculation(int a, int b)
{
    int sum = a + b;

    printf("\nCalculation 1 (addition): %d + %d = %d\n", a, b, sum);
}

#endif /* CALCULATEONE_H */

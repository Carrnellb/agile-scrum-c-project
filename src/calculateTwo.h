/*
 * File:         calculateTwo.h
 * Module:       secondCalculation - multiplies two integers and prints the result
 * User story:   SDC255-17  Priority 5: Calculation 2 Function
 *               "As a developer, I want to code another function that performs
 *               a calculation, so that the result can be rendered to the console."
 * Owner:        Jacob Cummings            Inspector: Carrnell Baskerville (SDC255-18)
 * Drafted by:   Carrnell Baskerville, December 9, 2026, for the owner to review
 * Test status:  Passed - see docs/test-results.md
 *
 * Acceptance criteria and where they are met:
 *   1. The void function must be named "secondCalculation" and must have two
 *      integer inputs.                             -> void secondCalculation(int a, int b)
 *   2. The void function must perform a mathematical computation that differs
 *      from "firstCalculation".                    -> a * b (Calculation 1 adds)
 *   3. The resulting calculation must be displayed to the console. -> printf
 *
 * Multiplication was chosen over division so there is no divide-by-zero case.
 *
 * Included by Mainloop.h.
 */

#ifndef CALCULATETWO_H
#define CALCULATETWO_H

#include <stdio.h>

/* Multiplies the two integers. A product of two inputs up to 1,000,000 can
   exceed the int range, so it is computed as a double, which holds every such
   product exactly, and printed with no decimal places. */
void secondCalculation(int a, int b)
{
    double product = (double) a * (double) b;

    printf("\nCalculation 2 (multiplication): %d x %d = %.0f\n", a, b, product);
}

#endif /* CALCULATETWO_H */

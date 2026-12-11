# Code Inspections

Each development story has a 1-point code-inspection story in Jira. The inspector checks the story's code against the five inspection acceptance criteria below and records the result here and as a comment on the Jira inspection story.

**Inspection user story:** As a senior developer, I want to verify all additional code, so that the application runs according to the user story acceptance criteria.

**Inspection acceptance criteria**

1. The user story's code must compile.
2. The user story's code must fulfill all acceptance criteria.
3. The user story's code must utilize proper styling conventions.
4. The user story's code must utilize proper variable naming conventions.
5. The user story's code must accomplish all stipulated functionality.

## Inspection status

| Inspection story | Inspects | Inspector | Status | Record |
|---|---|---|---|---|
| SDC255-10 | SDC255-9 Menu | Rodrigue Ouambo | To Do | |
| SDC255-12 | SDC255-11 Option Selector | Rodrigue Ouambo | To Do | |
| SDC255-14 | SDC255-13 Main Integration Function | Jacob Cummings | To Do | |
| SDC255-16 | SDC255-15 Calculation 1 Function | Carrnell Baskerville | In Progress: passed, waiting on Jacob's independent review | [below](#sdc255-16-calculation-1-function) |
| SDC255-18 | SDC255-17 Calculation 2 Function | Carrnell Baskerville | In Progress: passed, waiting on Jacob's independent review | [below](#sdc255-18-calculation-2-function) |
| SDC255-20 | SDC255-19 Write to File Function | Roger Nanjoh | To Do | |
| SDC255-22 | SDC255-21 Read File Function | Roger Nanjoh | To Do | |

**Independent review requested:** on December 10, 2026, Carrnell asked Jacob Cummings (Jira comments on SDC255-16 and SDC255-18; he can also comment on pull request #3, which is public, but GitHub cannot assign him as a reviewer until he accepts his collaborator invitation) to review `calculateOne.h` and `calculateTwo.h` himself against the five criteria, by Saturday, December 12. His result will be added below each inspection.

**Note on independence:** the code for every module was drafted by Carrnell Baskerville on December 9 so the program would compile end to end, and each owner was asked to review it. Inspections SDC255-16 and SDC255-18 were therefore done by the person who drafted that code, not by an independent reviewer. If Jacob Cummings changes `calculateOne.h` or `calculateTwo.h`, the inspection should be repeated on the new code.

## SDC255-16 Calculation 1 Function

- **Inspects:** SDC255-15, `src/calculateOne.h`, commit 492bc37 (unchanged at fcf55a7)
- **Inspector:** Carrnell Baskerville, December 10, 2026
- **Result:** Passed, no changes required
- **Independent review (Jacob Cummings):** requested December 10, 2026; pending

| # | Inspection criterion | Evidence | Result |
|---|---|---|---|
| 1 | Code compiles | Built with GCC 13 (Linux, `-std=c89` and `-std=c99`) and MinGW-w64 GCC 13 for Windows (`-std=gnu90` and `-std=c99`), all with `-Wall -Wextra -pedantic`: no errors, no warnings | Pass |
| 2 | Fulfills the story's acceptance criteria | `void firstCalculation(int a, int b)`: correct name, void, two `int` inputs; computes `a + b`; prints the result with `printf` | Pass |
| 3 | Proper styling conventions | File header names the module, story, owner and criteria; include guard `CALCULATEONE_H`; 4-space indents and braces on their own lines, matching the other modules; comment explains why the sum cannot overflow | Pass |
| 4 | Proper variable naming conventions | Function name matches the story exactly (camelCase); local variable `sum` says what it holds. Minor suggestion, not required: `a` and `b` could be named `firstNumber` and `secondNumber` | Pass |
| 5 | Accomplishes all stipulated functionality | Test cases 2 + 3 = 5, -5 + 7 = 2, 0 + 0 = 0, 1000000 + 1000000 = 2000000, -1000000 + -1000000 = -2000000 all printed correctly; menu option 1 end to end with 12 and 30 printed 42; input 1000001 was rejected and asked again | Pass |

## SDC255-18 Calculation 2 Function

- **Inspects:** SDC255-17, `src/calculateTwo.h`, commit 2c0c9ef (unchanged at fcf55a7)
- **Inspector:** Carrnell Baskerville, December 10, 2026
- **Result:** Passed, no changes required
- **Independent review (Jacob Cummings):** requested December 10, 2026; pending

| # | Inspection criterion | Evidence | Result |
|---|---|---|---|
| 1 | Code compiles | Built with GCC 13 (Linux, `-std=c89` and `-std=c99`) and MinGW-w64 GCC 13 for Windows (`-std=gnu90` and `-std=c99`), all with `-Wall -Wextra -pedantic`: no errors, no warnings | Pass |
| 2 | Fulfills the story's acceptance criteria | `void secondCalculation(int a, int b)`: correct name, void, two `int` inputs; computes `a * b`, which differs from Calculation 1's addition; prints the result with `printf` | Pass |
| 3 | Proper styling conventions | File header names the module, story, owner and criteria; include guard `CALCULATETWO_H`; 4-space indents and braces on their own lines, matching the other modules; comments explain the choice of multiplication and the overflow handling | Pass |
| 4 | Proper variable naming conventions | Function name matches the story exactly (camelCase); local variable `product` says what it holds. Same minor suggestion as SDC255-16 for `a` and `b` | Pass |
| 5 | Accomplishes all stipulated functionality | Test cases 2 x 3 = 6, -5 x 7 = -35, 0 x 0 = 0, 1000000 x 1000000 = 1000000000000, -1000000 x 1000000 = -1000000000000 all printed correctly (the product is held in a `double`, so the largest allowed inputs do not overflow an `int`); menu option 2 end to end with 12 and 30 printed 360 | Pass |

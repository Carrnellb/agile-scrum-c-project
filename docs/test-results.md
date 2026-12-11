# Test Results

Results of testing each function module and the integrated application against its user story's acceptance criteria. The graded copy is the Code Compilation Testing Template submitted in Canvas (5.11), which also carries the link to this repository; this page keeps the same results with the code.

**Pass rule:** the application runs without errors and meets the acceptance criteria of every user story.

**Test run 1:** December 9, 2026. Compiled with GCC 13.3 using `-std=c89` and `-std=c99` with `-Wall -Wextra -pedantic`: no errors and no warnings. Tests were run by Claude (AI assistant) for Carrnell Baskerville by feeding scripted keyboard input to the program.

**Test run 2:** December 10, 2026. Windows build check with MinGW-w64 GCC 13 (`x86_64-w64-mingw32-gcc`), the GCC-for-Windows compiler family that Dev C++ uses, with `-std=gnu90` and `-std=c99` and `-Wall -Wextra -pedantic`: no errors and no warnings; the result is a Windows console program (.exe). The integrated test was repeated on the Linux build (options 1, 2, an out-of-range input, then 5): all passed. Boundary tests for both calculations are in [code-inspections.md](code-inspections.md). Run by Claude (AI assistant) for Carrnell Baskerville.

**Still to do:** open `src/Application.c` in the **Dev C++ IDE on Windows**, compile and run it once, and note the result here. Code inspections completed so far: SDC255-16 and SDC255-18 (see [code-inspections.md](code-inspections.md)); SDC255-10, -12, -14, -20 and -22 are still to be done by their inspectors.

## Module tests

### Menu (`Menu.h`, SDC255-9)

| Acceptance criterion | Test | Expected result | Actual result | Pass/Fail |
|---|---|---|---|---|
| The menu must accommodate five options | Run the program | Options 1 to 5 are listed | Options 1 to 5 listed | Pass |
| The screen should be cleared before displaying the five options | Return to the menu after an option | Screen clears, then the menu appears | `clearScreen()` runs before the options print | Pass |
| The selected option must be returned as an integer | Enter 1, 2, 3, 4, 5, then a letter | Integer returned; a letter returns -1 | Each number reached its option; "x" returned -1 | Pass |
| The integer function should be named "menu" | Inspect the code | `int menu(void)` | `int menu(void)` | Pass |

### Option Selector (`Mainloop.h`, SDC255-11)

| Acceptance criterion | Test | Expected result | Actual result | Pass/Fail |
|---|---|---|---|---|
| The option selector must accommodate 4 options | Enter options 1 to 4 | Each calls its module | Options 1 to 4 called firstCalculation, secondCalculation, writeFile and readFile | Pass |
| The file must include the 4 pertinent header files | Inspect the code | Four module headers included | calculateOne.h, calculateTwo.h, writeFile.h, readFile.h included | Pass |
| The void function must be named "mainLoop" and have an integer "option" as an input | Inspect the code | `void mainLoop(int option)` | `void mainLoop(int option)` | Pass |
| (Extra) Invalid options | Enter x, 0 and 9 | "Invalid choice" message, then the menu | Message shown each time, menu returned | Pass |

### Main Integration Function (`Application.c`, SDC255-13)

| Acceptance criterion | Test | Expected result | Actual result | Pass/Fail |
|---|---|---|---|---|
| The integer function must be named "main" and have no inputs | Inspect the code | `int main(void)` | `int main(void)` | Pass |
| The integer function must return zero upon normal and complete execution | Choose 5 | Exit code 0 | "Goodbye." printed, exit code 0 | Pass |
| The integer function must receive an option from the "menu" function | Inspect and run | `option = menu();` | Option from menu() drives each loop | Pass |
| The integer function must continuously loop the "mainLoop" function until an exit condition has been selected | Choose 1, 2, 3, 4, then 5 | Menu returns after each option until 5 | Looped through all options, stopped on 5 | Pass |
| The integer function must utilize the two pertinent header files in addition to the standard headers | Inspect the code | Menu.h and Mainloop.h plus stdio.h | Menu.h, Mainloop.h and stdio.h included | Pass |

### Calculation 1 Function (`calculateOne.h`, SDC255-15)

| Acceptance criterion | Test | Expected result | Actual result | Pass/Fail |
|---|---|---|---|---|
| The void function must be named "firstCalculation" and must have two integer inputs | Inspect the code | `void firstCalculation(int a, int b)` | `void firstCalculation(int a, int b)` | Pass |
| The void function must perform a mathematical computation | Option 1 with 7 and 5 | Sum is 12 | "7 + 5 = 12" | Pass |
| The resulting calculation must be displayed to the console | Option 1 | Result printed | Result printed | Pass |
| (Extra) Input check | Enter "abc" | Asks again | "Please enter a whole number from -1000000 to 1000000." | Pass |

### Calculation 2 Function (`calculateTwo.h`, SDC255-17)

| Acceptance criterion | Test | Expected result | Actual result | Pass/Fail |
|---|---|---|---|---|
| The void function must be named "secondCalculation" and must have two integer inputs | Inspect the code | `void secondCalculation(int a, int b)` | `void secondCalculation(int a, int b)` | Pass |
| The void function must perform a mathematical computation that differs from "firstCalculation" | Option 2 with -3 and 1000000 | Product is -3000000 (multiplication, not addition) | "-3 x 1000000 = -3000000" | Pass |
| The resulting calculation must be displayed to the console | Option 2 | Result printed | Result printed | Pass |
| (Extra) Range check | Enter 2000000 | Asks again | Range message shown, input asked again | Pass |

### Write to File Function (`writeFile.h`, SDC255-19)

| Acceptance criterion | Test | Expected result | Actual result | Pass/Fail |
|---|---|---|---|---|
| The void function must be named "writeFile" with no inputs | Inspect the code | `void writeFile(void)` | `void writeFile(void)` | Pass |
| Attempt to open file and display an error message if not successful | Option 3 when group2_data.txt cannot be opened (a folder with that name was created) | Error message, program continues | "Error: the file "group2_data.txt" could not be opened for writing." | Pass |
| Successfully output data into the file | Option 3 | File holds three lines | group2_data.txt holds the three lines | Pass |
| Close the file once the information has been written | Inspect, then read with option 4 | `fclose` after writing; file readable | `fclose(filePointer)`; option 4 read it back | Pass |

### Read File Function (`readFile.h`, SDC255-21)

| Acceptance criterion | Test | Expected result | Actual result | Pass/Fail |
|---|---|---|---|---|
| The void function must be named "readFile" and may not have any inputs | Inspect the code | `void readFile(void)` | `void readFile(void)` | Pass |
| The file must be opened with the "fopen" function that accepts two inputs | Inspect the code | `fopen(DATA_FILE, "r")` | `fopen(DATA_FILE, "r")` | Pass |
| The file must be closed with the "fclose" function that accepts one input | Inspect the code | `fclose(filePointer)` | `fclose(filePointer)` | Pass |
| The void function must utilize the "fgetc" function that accepts one input | Inspect the code | `fgetc(filePointer)` | `fgetc(filePointer)` | Pass |
| The void function must utilize a loop until the "End of File" has been detected | Inspect and run | `while (... != EOF)` | Loop ran until EOF | Pass |
| The contents of the file should be printed to the console | Option 4 after option 3 | Three lines printed | Three lines printed | Pass |
| (Extra) Missing file | Option 4 before any write | Message, program continues | "could not be opened for reading" and a hint to choose option 3 | Pass |

## Integrated application test

| Test | Steps | Expected result | Actual result (run 1, GCC) | Pass/Fail |
|---|---|---|---|---|
| 1 | Run the program and choose options 1 to 4 one at a time | Each module runs and the menu appears again | Each module ran; the menu returned after Enter | Pass |
| 2 | At the menu, enter a letter, then 0, then 9 | "Invalid choice" message each time, then the menu again | Message shown each time | Pass |
| 3 | Choose 5 | The program prints "Goodbye." and ends with exit code 0 | "Goodbye.", exit code 0 | Pass |

**Tested by:** Claude (AI assistant) for Carrnell Baskerville &nbsp; **Date:** December 9, 2026 &nbsp; **Compiler:** GCC 13.3 (Dev C++ run still to do)

/*
 * File:         readFile.h
 * Module:       readFile - reads the group's data file and prints it
 * User story:   SDC255-21  Priority 7: Read File Function
 *               "As a developer, I want to write a function that reads a file,
 *               so that information can be retrieved."
 * Owner:        Rodrigue Ouambo           Inspector: Roger Nanjoh (SDC255-22)
 * Drafted by:   Carrnell Baskerville, December 9, 2026, for the owner to review
 * Test status:  Passed - see docs/test-results.md
 *
 * Acceptance criteria and where they are met:
 *   1. The void function must be named "readFile" and may not have any inputs.
 *                                                  -> void readFile(void)
 *   2. The file must be opened with the "fopen" function that accepts two
 *      inputs.                                     -> fopen(DATA_FILE, "r")
 *   3. The file must be closed with the "fclose" function that accepts one
 *      input.                                      -> fclose(filePointer)
 *   4. The void function must utilize the "fgetc" function that accepts one
 *      input.                                      -> fgetc(filePointer)
 *   5. The void function must utilize a loop until the "End of File" has been
 *      detected.                                   -> while (... != EOF)
 *   6. The contents of the file should be printed to the console.  -> putchar
 *
 * File contract (shared with writeFile.h): the file is DATA_FILE
 * ("group2_data.txt") in the program's folder.
 *
 * Included by Mainloop.h.
 */

#ifndef READFILE_H
#define READFILE_H

#include <stdio.h>

#ifndef DATA_FILE
#define DATA_FILE "group2_data.txt"
#endif

/* Opens DATA_FILE for reading, prints it one character at a time until the
   end of the file, and closes it. Shows a message if the file is missing. */
void readFile(void)
{
    FILE *filePointer;
    int character;                  /* int, not char, so EOF can be detected */

    filePointer = fopen(DATA_FILE, "r");
    if (filePointer == NULL) {
        printf("\nError: the file \"%s\" could not be opened for reading.\n", DATA_FILE);
        printf("Choose option 3 (Write to file) first to create it.\n");
        return;
    }

    printf("\nContents of \"%s\":\n", DATA_FILE);
    printf("---------------------------------------\n");

    while ((character = fgetc(filePointer)) != EOF) {
        putchar(character);
    }

    printf("---------------------------------------\n");

    fclose(filePointer);
}

#endif /* READFILE_H */

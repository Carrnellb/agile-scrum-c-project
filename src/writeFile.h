/*
 * File:         writeFile.h
 * Module:       writeFile - writes the group's data to a text file
 * User story:   SDC255-19  Priority 6: Write to File Function
 *               "As a developer, I want to code a function that writes to a
 *               file, so that information can be outputted."
 * Owner:        Rodrigue Ouambo           Inspector: Roger Nanjoh (SDC255-20)
 * Drafted by:   Carrnell Baskerville, December 9, 2026, for the owner to review
 * Test status:  Passed - see docs/test-results.md
 *
 * Acceptance criteria and where they are met:
 *   1. The void function must be named "writeFile" with no inputs.
 *                                                  -> void writeFile(void)
 *   2. Attempt to open file and display an error message if not successful.
 *                                                  -> fopen(..., "w") and the NULL check
 *   3. Successfully output data into the file.     -> fputs / fprintf
 *   4. Close the file once the information has been written.  -> fclose
 *
 * File contract (shared with readFile.h): the file is DATA_FILE
 * ("group2_data.txt") in the program's folder, holding plain text lines.
 *
 * Included by Mainloop.h.
 */

#ifndef WRITEFILE_H
#define WRITEFILE_H

#include <stdio.h>

#ifndef DATA_FILE
#define DATA_FILE "group2_data.txt"
#endif

/* Opens DATA_FILE for writing ("w" creates it or replaces its contents),
   writes three lines of text, and closes it. Shows an error message and
   returns if the file cannot be opened. */
void writeFile(void)
{
    FILE *filePointer = fopen(DATA_FILE, "w");

    if (filePointer == NULL) {
        printf("\nError: the file \"%s\" could not be opened for writing.\n", DATA_FILE);
        return;
    }

    fputs("SDC255 Final Project - Group 2\n", filePointer);
    fputs("Team: Carrnell Baskerville, Jacob Cummings, Roger Nanjoh, Rodrigue Ouambo\n", filePointer);
    fprintf(filePointer, "This file was written by the %s function.\n", "writeFile");

    fclose(filePointer);

    printf("\nData was written to \"%s\" successfully.\n", DATA_FILE);
}

#endif /* WRITEFILE_H */

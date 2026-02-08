/*
Accepts characters and outputs only ASCII if no file is specified
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>


void view_ascii(FILE * fptr);

int main(int argc, char * argv[]) {
    FILE * fptr;

    if (argc == 1)
        view_ascii(stdin);
    else
        for (int i = 1; i < argc; i++) {
            if ((fptr = fopen(argv[i], "r")) == NULL) {
                fprintf(stderr, "Error can't open file <-> %s\n", argv[i]);
            }
            else {
                view_ascii(fptr);
                fclose(fptr);
            }
        }
    return 0;
}

void view_ascii(FILE * fptr) {
    /* Outputs only ASCII characters */
    int c;

    while ((c = getc(fptr)) != EOF) {
        if (__isascii(c) &&
            (isprint(c) || c == '\t' || c == '\n' || c == ' '))
            putchar(c);
    }
}

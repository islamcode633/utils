#include <stdio.h>
#include <ctype.h>
#include <string.h>


int main(int argc, char * argv[]) {

    int c;
    char * ptr = argv[1];
    if (argc >= 2 && strcmp(ptr, "-s") == 0)
        while ((c = getchar()) != EOF) {
            if ((isascii(c)) &&
                (isprint(c) || c == '\t' || c == ' ' || c == '\n'))
                putchar(c);
        }
    else
        printf("flag -s <=> activate stdin\n");

    return 0;
}

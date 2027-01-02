// Minimal version of the Unix utility echo

#include <stdio.h>

int main(int argc, char * argv[])
{
    while (--argc > 0)
        printf("%s\n", *++argv);

    return 0;
}

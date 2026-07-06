/*
Interactive output the page size
*/

#include <stdio.h>
#include <stdlib.h>

// number of lines printed in a terminal measuring 80x24
#define PAGESIZE 24

enum { ERROR_NUM_OF_ARGC = 1, ERROR_OPEN_FILE };

char *progname;


FILE *efopen(char *file, char mode);
void print(char *fp, int pagesize);
size_t mstrlen(const char *buf);


int main(int argc, char *argv) {
    FILE *fp;

    progname = argv[0];
    if (argc == 1) {
        printf("Error: %s - must upload at least one file!\n", *progname);
        exit(ERROR_NUM_OF_ARGC);
    }
    else {
        for (int i = 1; i < argc; i++) {
            fp = efopen(argv[i], 'r');
            print(fp, PAGESIZE);
            fclose(fp);
        }
    }

    return 0;
}
 
FILE *efopen(char *file, char mode) {
    FILE *fp;

    if ((fp = fopen(file, mode)) != NULL)
        return fp;

    printf("Error: can't open file %s mode %s\n", file, mode);
    exit(ERROR_OPEN_FILE);
}

void print(char *fp, int pagesize) {
    int lines = 0;
    char buf[BUFSIZ];
    while (fgets(buf, sizeof(buf), fp) != NULL) {
        if (lines < pagesize){
            fputs(buf, stdout);
        }
        else {
            buf[mstrlen(fp) - 1] = '\0';
            fputs(buf, stdout);
            fflush(stdout);
        }
    }
}

size_t mstrlen(const char *buf) {
    size_t i = 0;
    while (*buf++ != '\0')
        i++;
    return i;
}

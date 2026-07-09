/*
...
*/

#include <stdio.h>
#include "lib.c"

#define fmt printf("---------\n")


void runner(char *func_name, int (*func)(__u_char__), const char *pdata_test);


int main() {
    char *test_data_suite;

    test_data_suite = "0123456789-=!@#}|";
    runner("is_digit", is_digit, test_data_suite);

    test_data_suite = "1234 ||!@#$";
    runner("is_space", is_space, test_data_suite);

    test_data_suite = "abcdefghijklmnopqrstuvwxyz";
    printf("strsize: %ld\n", strsize(test_data_suite));
    fmt;
    printf("10^48->%ld -3^2->%ld 5^-2: %ld 4^30: %ld\n", power(10, 48), power(-3, 2), power(5, -2), power(4, 30));
}

/*
add polymorphic parameterization
*/
void runner(char *func_name, int (*func)(__u_char__), const char *pdata_test)
{
    // fix: skip the first element of test data in the terminal
    fmt;
    while (*pdata_test++ != '\0')
    {
        printf("%s('%c') => %d\n", func_name, *pdata_test, func(*pdata_test));
    }
    fmt;
}

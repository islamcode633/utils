/*
...
*/

#include <stdio.h>
#include "lib.c"

#define fmt printf("---------\n")


void runner(char *func_name, int (*func)(u8), const char *pdata_test);


int main() {
    char *test_data_suite;
    /*
    test_data_suite = "0123456789-=!@#}|";
    runner("is_digit", is_digit, test_data_suite);

    test_data_suite = "1234 ||!@#$";
    runner("is_space", is_space, test_data_suite);

    test_data_suite = "abcdefghijklmnopqrstuvwxyz";
    printf("strsize: %ld\n", strsize(test_data_suite));
    fmt;
    */
    //printf("10^48 = %ld\n-3^2 = %ld\n2^5 = %ld\n5^-2 = %ld\n4^4 = %ld\n", power(10, 48), power(-3, 2), power(2, 5), \
    //power(5, -2), power(4, 4));

    printf("max(10, 55) => %ld\n", max(10, 55));
    printf("max(60, 40) => %ld\n", max(60, 40));

    printf("min(56, 55) => %ld\n", min(56, 55));
    printf("min(60, 70) => %ld\n", min(60, 70));

    //test_data_suite = "ABCDEF|123!@456GWEL";
    //runner("to_lower", to_lower, test_data_suite);

    //test_data_suite = "abcdef!|123456oiy";
    //runner("to_upper", to_upper, test_data_suite);
}

/*
add polymorphic parameterization
*/
void runner(char *func_name, int (*func)(u8), const char *pdata_test)
{
    // fix: skip the first element of test data in the terminal
    fmt;
    while (*pdata_test++ != '\0')
    {
        printf("%s('%c') => %c\n", func_name, *pdata_test, func(*pdata_test));
    }
    fmt;
}

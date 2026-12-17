/*
...
*/

#include <stdio.h>
#include "test.h"

/*
...
*/
void runner()
{
    struct test_case_params *tc_is_digit, *tc_is_space,
                            *tc_to_lower, *tc_to_upper;

    tc_is_digit = get_next_tc();
    printer(tc_is_digit->name, tc_is_digit->fp, tc_is_digit->suite_data);

    tc_is_space = get_next_tc();
    printer(tc_is_space->name, tc_is_space->fp, tc_is_space->suite_data);

    tc_to_lower = get_next_tc();
    printer(tc_to_lower->name, tc_to_lower->fp, tc_to_lower->suite_data);

    tc_to_upper = get_next_tc();
    printer(tc_to_upper->name, tc_to_upper->fp, tc_to_upper->suite_data);

    printf("10^48 = %ld\n-3^2 = %ld\n2^5 = %ld\n5^-2 = %ld\n4^4 = %ld\n", power(10, 48), power(-3, 2), \
    power(2, 5), power(5, -2), power(4, 4));
    
    printf("max(10, 55) => %ld\n", max(10, 55));
    printf("max(60, 40) => %ld\n", max(60, 40));
    printf("min(56, 55) => %ld\n", min(56, 55));
    printf("min(60, 70) => %ld\n", min(60, 70));

    char s[] = {'a','b','c','d','e','f'};
    squeeze(s, 'd');
    printf("%s\n", s);
}

/*
...
*/
static inline struct test_case_params *get_next_tc()
{
    static struct test_case_params *tc = params;
    return tc++;
}

/*
add polymorphic parameterization
*/
static inline void printer(char *name, _u8 (*fp)(_u8), const char *pdata_test)
{
    // fix: skip the first element of test data in the terminal
    fmt;
    while (*pdata_test++ != '\0')
        printf("%s('%c') => %c\n", name, *pdata_test, fp(*pdata_test));
    fmt;
}

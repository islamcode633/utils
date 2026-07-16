/*
...
*/

// pattern for docfuncs
/*
:brief: 
:param: 
:ret_val: 
*/


#include "_type.h"

/*
:brief: checks if a symbol is a digit:
:param: char from ascii table:
:ret_val: true | false:
*/
u8 is_digit(u8 c)
{
    return '0' <= c && c <= '9';
}

/*
:brief: checks if a symbol is a space:
:param: char from ascii table:
:ret_val: true | false:
*/
u8 is_space(u8 c)
{
    return c == ' ';
}

/*
:brief: calculates the length of a string
:param: pointer to a string 
:ret_val: str size
*/
u64 strsize(char *s)
{
    u64 i = 0;
    while (*s++ != '\0')
        i++;

    return i;
}

/*
:brief: raises a number to a power
:param: base - number : n - power
:ret_val: power of the number | if negative n => 0
*/
u64 power(int base,  char n)
{
    if (n < 0)
        return 0;

    u64 p = 1;
    while (n--)
        p *= base;

    return p;
}

/*
:brief: generation of a pseudo-random natural number
:ret_val: 1 to 32768
*/
int rand()
{
    static int next = 0;
    next = (next + 112340541 / 65536) % 32768;
    return next;
}

/*
:brief: calculate the largest value
:param: a & b - positive integers
:ret_val: max value
*/
u64 max(u64 a, u64 b)
{
    return a > b ? a : b;
}

/*
:brief: calculate the small value
:param: a & b - positive integers
:ret_val: min value
*/
u64 min(u64 a, u64 b)
{
    return max(a, b) == a ? b : a;
}

/*
:brief: convert uppercase to lowercase
:param: latin alphabet symbol
:ret_val: lowercase symbol
*/
u8 to_lower(u8 c)
{
    return (c >= 'A' && c <= 'Z') ? c + 'a' - 'A' : c;
}

/*
:brief: convert lowercase to uppercase
:param: latin alphabet symbol
:ret_val: uppercase symbol
*/
u8 to_upper(u8 c)
{
    return (c >= 'a' && c <= 'z') ? c + 'A' - 'a' : c;
}

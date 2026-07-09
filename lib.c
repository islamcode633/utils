/*
...
*/

#include "_type.h"


/*
:brief: checks if a symbol is a digit:
:param: char from ascii table:
:ret_val: true | false:
*/
bool is_digit(__u_char__ c)
{
    return '0' <= c && c <= '9';
}

/*
:brief: The function checks if a symbol is a space:
:param: char from ascii table:
:ret_val: true | false:
*/
bool is_space(__u_char__ c)
{
    return c == ' ';
}

/*
:brief: calculates the length of a string
:param: pointer to a string 
:ret_val: str size
*/
__ull_int strsize(char *s)
{
    __ull_int i = 0;
    while (*s++ != '\0')
        i++;

    return i;
}

/*
:brief: raises a number to a power
:param: base - number : n - power
:ret_val: power of the number | if negative n => 0
*/
__ull_int power(int base,  char n)
{
    if (n < 0)
        return 0;

    __ull_int p = 1;
    for (; n > 0; --n)
        p *= base;

    return p;
}

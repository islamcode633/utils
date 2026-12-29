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


static _u64 next = 1;


// utils.c
void write_lines(char * linetptr, int line_cnt)
{
    while (line_cnt-- > 0)
        printf("%s\n", *linetptr++);
}


//ctype.h
/*
:brief: checks if a symbol is a digit:
:param: c - symbol from ASCII table
:ret_val: true | false:
*/
bool _is_digit(int c)
{
    return '0' <= c && c <= '9';
}

/*
:brief: checks if a symbol is a space:
:param: c - symbol from ASCII table
:ret_val: true | false:
*/
bool _is_space(int c)
{
    return c == ' ' || c == '\t' || c == '\n';
}

/*
:brief: convert uppercase to lowercase
:param: latin alphabet symbol
:ret_val: lowercase symbol
*/
_u8 _to_lower(_u8 c)
{
    return _is_upper(c) ? c + 'a' - 'A' : c;
}

/*
:brief: convert lowercase to uppercase
:param: latin alphabet symbol
:ret_val: uppercase symbol
*/
_u8 _to_upper(_u8 c)
{
    return _is_lower(c) ? c + 'A' - 'a' : c;
}

/*
:brief: true if a character is a space (blank) or a tab
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_blank(int c)
{
    return c == ' ' || c == '\t';
}

/*
:brief: true if a character is an uppercase letter
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_upper(int c)
{
    return c >= 'A' && c <= 'Z';
}

/*
:brief: true if a character is an lowercase letter
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_lower(int c)
{
    return c >= 'a' && c <= 'z';
}

/*
:brief: true if the character is alphanumeric
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_alnum(int c)
{
    return _is_upper(c) || _is_lower(c) || _is_digit(c);
}

/*
:brief:  true) if a character is an alphabet letter (A-z)
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_alpha(int c)
{
    return _is_upper(c) || _is_lower(c);
}

/*
:brief:  true if the character is a punctuation character
 punctuation character - !"#$%&'()* and etc...
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_punct(int c)
{
    return _is_alnum(c) || _is_space(c) ?  0 : 1;
}

/*
:brief: true if a character is a control character
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_cntrl(int c)
{
    return 0 <= c && c <= 31 || c == 127 ? 1 : 0;
}

/*
:brief: true if a character is printable symbol
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_print(int c)
{
    return !(_is_cntrl(c)) ? 1 : 0;
}

/*
:brief: if a character is a graphical representation
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_graph(int c)
{
    return _is_cntrl(c) || _is_blank(c) ? 0 : 1;
}

/*
:brief: if a character is a "hexadecimal digit"
:param: c - symbol from ASCII table
:ret_val: 1 or 0
*/
bool _is_xdigit(int c)
{
    return _is_digit(c) || HEX_REPR(c) ? 1 : 0;
}


// string.h
/*
:brief: calculates the length of a string
:param: pointer to a string 
:ret_val: str size
*/
_u64 _strsize(char *s)
{
    _u64 i = 0;
    while (*s++ != '\0')
        i++;

    return i;
}

/*
:brief: deletes a character in the original array
:param: next - orig array, c - symbol that needs to be deleted
:ret_val: NULL
*/
void _squeeze(char *next, int c)
{
    for (char *current = next; *next != '\0'; next++)
        if (*next != c)
            *current++ = *next;
    *next = '\0';
}

/*
:brief: gluing two string into one, src large enough
:param: src - the original string, tail - glued to the original one at the end
:ret_val: NULL
*/
void _join(char *src, const char *tail)
{
    while (*src != '\0')
        src++;

    while (*tail != '\0')
        *src++ = *tail++;

    *src = '\0';
}

/*
:brief: copy data from src to dst
:param: dst - purpose, src - source
:ret_val: NULL
*/
void _strcpy(char *dst, char *src)
{
    while (*dst++ = *src++)
        ;
}

/*
:brief: converts symbolic digits to a number
:param: s - pointer to an array of characters(digits)
:ret_val: an integer
*/
int _atoi(const char *s)
{
    int num, sign;

    for (int i = 0; _is_space(*s); s++)
        ;

    sign = (*s == '-') ? -1 : 1;
    if (*s == '-' || *s == '+')
        s++;

    for (num = 0; _is_digit(*s); s++)
        num = 10 * num + (*s - '0');

    return sign * num;
}

/*
:brief: conversion from number to symbolic digits
:param: n - number, s - array symbol digit
:ret_val: NULL
*/
void _itoa(int n, char *s)
{
    int sign;

    if ((sign = n) < 0)
        n = -n;

    char *digit = s;
    do
        *digit++ = n % 10 + '0';
    while ((n /= 10) > 0);

    if (sign < 0)
        *digit++ = '-';
    *digit = '\0';

    _reverse(s);
}

/*
:brief: like atoi only with big integer notations
:param: s - pointer to an array of characters(digits)
:ret_val: long number
*/
long _atol(const char *s)
{
    long num, sign = 0;

    while (_is_space(*s))
        s++;

    if (*s == '-')
    {
        s++;
        sign = 1;
    }

    for (num = 0; _is_digit(*s); s++)
        num = 10 * num + (*s - '0');

    return sign ? -num : num;
}

/*
:brief: converts the string representation of a fractional number to a real number
:param: s - array symbols digits
:ret_val: real number
*/
double _atof(char s[])
{
    int i, sign;
    double val, power;

    for (i = 0; _is_space(s[i]); i++)
        ;

    sign = (s[i] == '-') ? -1 : 1;
    if (s[i] == '-' || s[i] == '+') i++;

    for (val = 0.0; _is_digit(s[i]); i++)
        val = 10.0 * val + (s[i] - '0');

    if (s[i] == '.') i++;

    for (power = 1.0; _is_digit(s[i]); i++)
    {
        val = 10.0 * val + (s[i] - '0');
        power *= 10.0;
    }

    return sign * val / power;
}

/*
:brief: reversing an object on the spot
:param: s - array of digit characters in the wrong order
:ret_val: NULL
*/
void _reverse(char s[])
{
    char tmp;
    for (int i = 0, j = _strsize(s) - 1; j > i; i++, j--)
    {
        tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }
}

/*
:brief: ignore tabs, spaces, and line breaks from the end of a line
:param: s - array symbols
:ret_val: index of the last character
*/
int _rtrim(char s[])
{
    int len = _strsize(s);
    if (!len) return len;

    int n;
    for (n = len - 1; _is_space(s[n]); n--)
        ;

    return n;
}

/*
:brief: ignore tabs, spaces, and line breaks from the beginning of a line
:param: s - array symbols
:ret_val: index of the first character
*/
int _ltrim(char s[])
{
    if (!_strsize(s)) return 0;

    int n;
    for (n = 0; _is_space(s[n]); n++)
        ;

    return n;
}


/*
:brief: pointer to the first occurrence of the character c in the string s
:param: s - symbols array, c - the character to find in s
:ret_val: ptr to char
*/
char *_index(char *s, char c)
{
    while (*s)
    {
        if (*s == c) return s;
        s++;
    }

    return _NULL;
}

/*
:brief: pointer to the last occurrence of the character c in the string s
:param: s - symbols array, c - the last character to find in s
:ret_val: ptr to last character in s
*/
char *_rindex(char *s, char c)
{
    char *idx_of_last_character = _NULL;

    while (*s)
    {
        if (*s == c)
            idx_of_last_character = s;
        s++;
    }

    return idx_of_last_character;
}

/*
:brief: byte-by-byte copying
:param: dst - to copy, src - from copy, n - how much bytes
:ret_val: NULL
*/
void _bcopy(char *dst, char *src, _u64 n)
{
    while (n--)
        *dst++ = *src++;
}

/*
:brief: comparing string s with t
:param: s - pointer to immutable array, t - original immutable array
:ret_val: if s == t -> 0 or s < t -> -n or s > t -> n
*/
int _strcmp(const char *s, const char *t)
{
    while (*s == *t)
    {
        if (*s == '\0')
            return 0;
        s++;
        t++;
    }
    return *s - *t;
}


// math.h
/*
:brief: raises a number to a power
:param: base - number : n - power
:ret_val: power of the number | if negative n => 0
*/
_u64 _power(int base,  int n)
{
    if (n < 0)
        return 0;

    _u64 p = 1;
    while (n--)
        p *= base;

    return p;
}

/*
:brief: generation of a pseudo-random natural number
:ret_val: [0...32768]
*/
int _rand()
{
    extern _u64 next;

    next = next * 11035 + 12345;
    int res = (unsigned int)(next / 65536) % 32768;
    return  (res + 1) & 0xFFF;
}

/*
:brief: calculate the largest value
:param: a & b - positive integers
:ret_val: max value
*/
_u64 _max(_u64 a, _u64 b)
{
    return a > b ? a : b;
}

/*
:brief: calculate the small value
:param: a & b - positive integers
:ret_val: min value
*/
_u64 _min(_u64 a, _u64 b)
{
    return _max(a, b) == a ? b : a;
}

/* absolute integer value */
int _abs(int n)
{
    return abs_value(n);
}

/* absolute double value */
double _fabs(double n)
{
    return abs_value(n);
}

/* absolute long int value */
long int _labs(long int n)
{
    return abs_value(n);
}

/*
:INFO: _floor() & _ceil() are defined on the set of natural numbers
 N = { 0, 1, 2 ... n}
rounding smaller
*/
double _floor(double num)
{
    return (double)(int)num;
}

/* rounding large */
double _ceil(double num)
{
    if (num - (int)num > 0.0)
        return _floor(num) + 1.0;

    return num;
}

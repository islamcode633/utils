/*
...
*/

#define _NULL       (void*)0
#define _EOF        (-1)
#define _NFILES     20

#define LEFT_BIT_SHIFT(num) 1 << num
#define RIGHT_BIT_SHIFT(num) num >> 1

#define HEX_REPR(c) ((65 <= c) && (c <= 70) || (97 <= c) && (c <= 102))
#define abs_value(n) n < 0 ? -n : n

typedef unsigned char _u_char;
typedef _u_char bool;
typedef unsigned long long _u_long;
typedef unsigned short int _u_short;

//ctype.c
bool _is_digit(int c);
bool _is_space(int c);
_u_char _to_lower(_u_char c);
_u_char _to_upper(_u_char c);
bool _is_blank(int c);
bool _is_upper(int c);
bool _is_lower(int c);
bool _is_alnum(int c);
bool _is_alpha(int c);
bool _is_punct(int c);
bool _is_cntrl(int c);
bool _is_print(int c);
bool _is_graph(int c);
bool _is_xdigit(int c);

//math.c
_u_long _power(int base,  int n);
_u_long _max(_u_long a, _u_long b);
_u_long _min(_u_long a, _u_long b);
int _rand();
int _abs(int n);
double _fabs(double n);
long int _labs(long int n);
double _floor(double num);
double _ceil(double num);

//string.h
_u_long _strsize(char *s);
void _squeeze(char *next, int c);
void _join(char *src, const char *tail); // not safe work
void _strcpy(char *dst, char *src);
int _atoi(const char *s);
void _itoa(int n, char *s);
long _atol(const char *s);
double _atof(char s[]);
void _reverse(char s[]);
int _rtrim(char s[]);
int _ltrim(char s[]);
char *_index(char *s, char c);
char *_rindex(char *s, char c);
void _bcopy(char *dst, char *src, _u_long n);

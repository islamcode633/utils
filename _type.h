/*
...
*/

#define _NULL       (void*)0
#define _EOF        (-1)
#define _NFILES     20  // numbers of files
#define _SIZE       512 // bytes
#define _STDIN      0
#define _STDOUT     1

#define LEFT_BIT_SHIFT(num) 1 << num
#define RIGHT_BIT_SHIFT(num) num >> 1

#define HEX_REPR(c) ((65 <= c) && (c <= 70) || (97 <= c) && (c <= 102))
#define abs_value(n) n < 0 ? -n : n

typedef unsigned char _u8;
typedef _u8 bool;
typedef unsigned long long _u64;
typedef unsigned short int _u16;
typedef unsigned int _u32;

// utils.c
void write_lines(char * linetptr, int line_cnt); // unit test

//ctype.c
bool _is_digit(int c);
bool _is_space(int c);
_u8 _to_lower(_u8 c);
_u8 _to_upper(_u8 c);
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
_u64 _power(int base,  int n);
_u64 _max(_u64 a, _u64 b);
_u64 _min(_u64 a, _u64 b);
int _rand();
int _abs(int n);
double _fabs(double n);
long int _labs(long int n);
double _floor(double num);
double _ceil(double num);


//string.h
_u64 _strsize(char *s);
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
void _bcopy(char *dst, char *src, _u64 n);
int _strcmp(const char *s, const char *t);

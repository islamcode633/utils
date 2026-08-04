/*
...
*/

#define _NULL       (void*)0
#define _EOF        (-1)
#define _NFILES     20

#define HEX_REPR(c) ((65 <= c) && (c <= 70) || (97 <= c) && (c <= 102))
#define abs_value(n) n < 0 ? -n : n

typedef unsigned char u8;
typedef u8 bool;
typedef unsigned long long u64;


bool _is_digit(int c);
bool _is_space(int c);
u8 _to_lower(u8 c);
u8 _to_upper(u8 c);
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

u64 _power(int base,  char n);
u64 _max(u64 a, u64 b);
u64 _min(u64 a, u64 b);
//int _rand();
int _abs(int n);
double _fabs(double n);
long int _labs(long int n);

u64 _strsize(char *s);
void _squeeze(char *next, int c);
void _join(char *src, const char *tail); // not safe work
void _strcpy(char *dst, char *src);
int _atoi(const char *s);
void _itoa(int n, char *s);
long _atol(const char *s);
double _atof(char s[]);
void _reverse(char s[]);
int _rtrim(char s[]);
char *_index(char *s, char c);
char *_rindex(char *s, char c);
void _bcopy(char *dst, char *src, u64 n);

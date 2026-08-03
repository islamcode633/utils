/*
...
*/

#define _NULL       (void*)0
#define _EOF        (-1)
#define _NFILES     20


typedef unsigned char u8;
typedef u8 bool;
typedef unsigned long long u64;


bool _is_digit(int c);
bool _is_space(int c);
u8 _to_lower(u8 c);
u8 _to_upper(u8 c);

u64 _power(int base,  char n);
u64 _max(u64 a, u64 b);
u64 _min(u64 a, u64 b);
int _rand();

#define abs_value(n) n < 0 ? -n : n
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

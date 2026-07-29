/*
...
*/

#define _NULL   (void*)0
#define EOF     (-1)
#define NFILES  20


typedef unsigned char u8;
typedef u8 bool;
typedef unsigned long long u64;


extern bool is_digit(int c);
extern bool is_space(int c);
extern u8 to_lower(u8 c);
extern u8 to_upper(u8 c);

extern u64 power(int base,  char n);
extern u64 max(u64 a, u64 b);
extern u64 min(u64 a, u64 b);
extern int rand();

#define abs_value(n) n < 0 ? -n : n
extern int abs(int n);
extern double fabs(double n);
extern long int labs(long int n);


extern u64 strsize(char *s);
extern void squeeze(char *next, int c);
extern void join(char *src, const char *tail); // not safe work
extern int atoi(const char *s);

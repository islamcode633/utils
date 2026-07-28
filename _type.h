/*
...
*/

#define _NULL   (void*)0
#define EOF     (-1)
#define NFILES  20




typedef unsigned char u8;
typedef u8 bool;
typedef unsigned long long u64;


bool is_digit(int c);
bool is_space(int c);
u8 to_lower(u8 c);
u8 to_upper(u8 c);

u64 power(int base,  char n);
u64 max(u64 a, u64 b);
u64 min(u64 a, u64 b);
int rand();

u64 strsize(char *s);
void squeeze(char *next, int c);
void join(char *src, const char *tail); // not safe work
int atoi(const char *s);

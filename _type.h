/*
...
*/

typedef unsigned char u8;
typedef u8 bool;
typedef unsigned long long u64;


bool is_digit(u8 c);
bool is_space(u8 c);
u8 to_lower(u8 c);
u8 to_upper(u8 c);

u64 power(int base,  char n);
u64 max(u64 a, u64 b);
u64 min(u64 a, u64 b);

u64 strsize(char *s);

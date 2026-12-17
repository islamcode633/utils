/*
...
*/

#include <stdio.h>
#include "_type.h"
#include "lib.c"


_u32 _sqrti(_u32 num);


int main()
{
    printf("%d\n", _sqrti(15));
}

_u32 _sqrti(_u32 num)
{
    if (num <= 0) return 0;

}

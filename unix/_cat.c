// Minimal version of the Unix utility echo

#include <unistd.h>
#include "_type.h"

int main()
{
    char buf[_SIZE];
    for (int n; (n = read(_STDIN, buf, _SIZE)) > 0;)
        write(_STDOUT, buf, n);

    return 0;
}

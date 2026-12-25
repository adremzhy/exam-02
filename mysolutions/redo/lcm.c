#include <stdio.h>

unsigned int lcm(unsigned int a, unsigned int b)
{
    int m;

    if (a == 0 || b == 0)
        return (0);
    m = a;
    while (m % b != 0)
        m = m + a;
    return (m);
}

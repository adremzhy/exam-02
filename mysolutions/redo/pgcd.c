#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    int a, b, i;

    if (argc == 3)
    {
        a = atoi(argv[1]);
        b = atoi(argv[2]);
        if (a < b)
            i = a;
        else
            i = b;
        while (a % i != 0 || b % i != 0)
            i--;
        printf("%d", i);
    }
    printf("\n");
}

#include <stdio.h>

int max(int *tab, unsigned int len)
{
    unsigned int i;
    int max;

    if (len == 0)
        return (0);
    i = 0;
    max = tab[i];
    while (i < len)
    {
        if (max < tab[i])
            max = tab[i];
        i++;
    }
    return (max);
}

int main(int argc, char **argv)
{
    (void)argc;
    (void)argv;
    int a[] = {3, 1, -4, 7, 4}; // 5
    int b[] = {-6, -13, -41, -87}; // 4
    int c[] = {100, 50, 150, 200}; // 4

    printf("%d\n", max(a, 5));
    printf("%d\n", max(b, 4));
    printf("%d\n", max(c, 4));
}
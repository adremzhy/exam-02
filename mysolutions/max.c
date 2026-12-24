#include <stdio.h>

int max(int *tab, unsigned int len)
{
    int max;
    unsigned int i;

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

int main(void)
{
    int a[] = {3, 17, -5, 42, 8};
    int b[] = {-10, -3, -7};
    int c[] = {7};

    printf("%d\n", max(a, 5));
    printf("%d\n", max(b, 3));
    printf("%d\n", max(c, 1));
    printf("%d\n", max(a, 0));
    return (0);
}
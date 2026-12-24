// #include <stdio.h>

void ft_swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

// int main(void)
// {
//     int a = 42;
//     int b = 24;
//     printf("a = %d, b = %d\n", a, b);
//     ft_swap(&a, &b);
//     printf("a = %d, b = %d\n", a, b);
// }
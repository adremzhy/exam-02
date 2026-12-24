#include <stdio.h>

int ft_is_power_of_2(unsigned int n)
{
    if (n == 0)
        return (0);
    while (n % 2 == 0)
        n = n / 2;
    return (n == 1);
}

int main(void)
{
    int nm = 1;
    printf("%d\n", ft_is_power_of_2(nm));
}

int ft_is_power_of_2(unsigned int n)
{
    return (n != 0 && (n & (n - 1)) == 0);
}

int ft_is_odd(unsigned int n)
{
    return (n & 1 = 0);
}
#include <unistd.h>

void ft_putnbr(int nb);

int main (void)
{
    int i;

    i = 1;
    while (i <= 100)
    {
        if (i % 15 == 0)
            write(1, "fizzbuzz", 8);
        else if (i % 3 == 0)
            write(1, "fizz", 4);
        else if (i % 5 == 0)
            write(1, "buzz", 4);
        else
            ft_putnbr(i);
        write(1, "\n", 1);
        i++;
    }
    return (0);

}

void ft_putnbr(int nb)
{
    char c;

    if (nb == -2147483647)
    {
        write(1, "-2147483647", 11);
        return ;
    }
    if (nb < 0)
    {
        nb = -nb;
        write(1, "-", 1);
    }
    if (nb > 10)
        ft_putnbr(nb / 10);
    c = nb % 10 + '0';
    write(1, &c, 1);
}
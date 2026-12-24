#include <unistd.h>

int main(void)
{
    // if (argc >= 2)
    // {


    // }
    int 

}

void ft_putnbr(int nb)
{
    int result;

    result = 0;
    if (nb > 10)
        ft_putnbr(nb / 10);
    result = result * 10 + (nb + '0'); 
}

#include <stdio.h>
#include <unistd.h>

void print_bits(unsigned char octet)
{
    int i;
    char c;

    i = 7;
    while (i >= 0)
    {
        c = ((octet >> i) & 1) + '0';
        write(1, &c, 1);
        i--;
    }
}

unsigned char swap_bits(unsigned char octet)
{
    return ((octet >> 4) | (octet << 4));
}

unsigned char reverse_bits(unsigned char octet)
{
    int i;
    unsigned char res;

    i = 0;
    res = 0;
    while (i < 8)
    {
        res = (res << 1) | (octet & 1);
        octet = (octet >> 1);
        i++;
    }
    return (res);
}

int is_power_of_2(unsigned int n)
{
    return (n != 0) && ((n & (n - 1)) == 0);
}

int is_power_of_2_loop(unsigned int n)
{

    if (n == 0)
        return (0);
    while (n % 2 == 0)
    {
        n = n / 2;
    }
    return (n == 1);
}

int main(void)
{
    print_bits(5);
    printf("\n");
    printf("%hhu\n", swap_bits(5));
    print_bits(reverse_bits(38));
    printf("\n");
    printf("%d\n", is_power_of_2(8));
    printf("%d\n", is_power_of_2_loop(16));
}


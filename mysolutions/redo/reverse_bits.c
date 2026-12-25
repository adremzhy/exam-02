#include <unistd.h>

unsigned char reverse_bits(unsigned char octet)
{
    int i;
    int res;

    res = 0;
    i = 0;
    while (i < 8)
    {
        res = (res << 1) | (octet & 1);
        octet = (octet >> 1);
        i++;
    }
    return (res);
}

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
int main(void)
{
    print_bits(5);
    write(1, "\n", 1);
    print_bits(reverse_bits(5));
}

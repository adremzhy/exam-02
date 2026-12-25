#include <unistd.h>

unsigned char swap_bits(unsigned char octet)
{
    return ((octet >> 4) | (octet << 4));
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
    print_bits(swap_bits(5));
}

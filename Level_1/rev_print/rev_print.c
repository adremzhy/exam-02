#include <unistd.h>

int ft_strlen(char *str)
{
    int n;

    n = 0;
    while(str[n] != '\0')
        n++;
    return (n);
}

int main(int argc, char **argv)
{
    char *str;
    int count;

    if (argc != 2)
    {
        write(1, "\n", 1);
        return (1);
    }
    str = argv[1];
    count = ft_strlen(str) - 1;
    while (count >= 0)
    {
        write(1, &str[count], 1);
        count--;
    }
    write(1, "\n", 1);
    return (0);
}

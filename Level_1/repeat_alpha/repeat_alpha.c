#include <unistd.h>

int main(int argc, char **argv)
{
    int i;
    int n;
    char c;

    if (argc == 2)
    {
        i = 0;
        while (argv[1][i])
        {
            c = argv[1][i];
            n = 1;
            if (c >= 'a' && c <= 'z')
                n = c - 'a' + 1;
            else if (c >= 'A' && c <= 'Z')
                n = c - 'A' + 1;
            while (n > 0)
            {
                write(1, &c, 1);
                n--;
            }
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    int num1;
    int num2;
    int i;

    if (argc == 3)
    {
        num1 = atoi(argv[1]);
        num2 = atoi(argv[2]);
        if (num1 > num2)
            i = num2;
        else
            i = num1;
        while (num1 % i != 0 || num2 % i != 0)
            i--;
        printf("%d", i);
    }
    printf("\n");
}

#include <unistd.h>

// int main(int argc, char **argv)
// {
//     int i;
//     int start;

//     if (argc == 2)
//     {
//         i = 0;
//         start = -1;
//         while (argv[1][i])
//         {
//             if ((argv[1][i] != ' ' && argv[1][i] != '\t') && (i == 0 || argv[1][i - 1] == ' ' || argv[1][i - 1] == '\t'))
//                 start = i;
//             i++;
//         }
//         if (start != -1)
//         {
//             while (argv[1][start] != '\0' && argv[1][start] != ' ' && argv[1][start] != '\t')
//                 {
//                     write(1, &argv[1][start], 1);
//                     start++;
//                 }
//         }
//     }
//     write(1, "\n", 1);
//     return (0);
// }

int main(int argc, char **argv)
{
    int i;
    int start;

    if (argc == 2)
    {
        i = 0;
        start = -1;
        while (argv[1][i] != '\0')
        {
            if ((argv[1][i] != ' ' && argv[1][i] != '\t') && (i == 0 || argv[1][i - 1] == ' ' || argv[1][i - 1] == '\t'))
                start = i;
            i++;
        }
        if (start != -1)
        {
            while (argv[1][start] != '\0' && argv[1][start] != ' ' && argv[1][start] != '\t')
            {
                write(1, &argv[1][start], 1);
                start++;
            }
        }
    }
    write (1, "\n", 1);
    return (0);
}
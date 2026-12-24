#include <unistd.h>

// char *find_fw(char *str)
// {
//     char *found;
//     int i, j;

//     i = 0;
//     while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 14))
//         i++;
//     j = 0;
//     found = NULL;
//     while (str[i] != '\0')
//     {
//         if (str[i] == ' ' || (str[i] >= 9 && str[i] <= 14))
//             return (found);
//         found[j] = str[i];
//         j++;
//         i++;
//     }
//     found[j] = '\0';
//     return (found);
// }

// int main(int argc, char **argv)
// {
//     char *str;
//     char *first_word;

//     if (argc != 2)
//     {
//         write(1, "\n", 1);
//         return (1);
//     }
//     str = argv[1];
//     if (str == NULL)
//     {
//         write(1, "\n", 1);
//         return (1);
//     }
//     first_word = find_fw(str);
//     while (*first_word)
//     {
//         write(1, first_word, 1);
//         first_word++;
//     }
// }

// int main(int argc, char **argv)
// {
//     int i;

//     if (argc == 2)
//     {
//         i = 0;
//         while (argv[1][i] == ' ' || argv[1][i] == '\t')
//             i++;
//         while (argv[1][i] && argv[1][i] != ' ' && argv[1][i] != '\t')
//         {
//             write(1, &argv[1][i], 1);
//             i++;
//         }
//     }
//     write (1, "\n", 1);
//     return (0);
// }

int main(int argc, char **argv)
{
    int i;

    if (argc == 2)
    {
        i = 0;
        while (argv[1][i] == ' ' || argv[1][i] == '\t')
            i++;
        while (argv[1][i] && argv[1][i] != ' ' && argv[1][i] != '\t')
        {
            write (1, &argv[1][i], 1);
            i++;
        }
    }
    write (1, "\n", 1);
    return (0);
}
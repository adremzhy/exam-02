#include <stdio.h>

int ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i])
        i++;
    return (i);
}

char *ft_strrev(char *str)
{
    int i;
    int j;
    char temp;

    i = 0;
    j = ft_strlen(str);

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j - 1];
        str[j - 1] = temp;
        i++;
        j--;
    }
    return (str);
    
}



int main(void)
{
    char string[] = "Aider";
    printf("%s\n", ft_strrev(string));
}


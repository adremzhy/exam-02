#include <stdio.h>
#include <stdlib.h>

int ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i])
        i++;
    return (i);
}

char *ft_strdup(char *src)
{
    int i;
    int len;
    char *dup;

    len = ft_strlen(src);
    dup = malloc(sizeof(char) * (len + 1));
    if (dup == NULL)
        return (NULL);
    i = 0;
    while (src[i])
    {
        dup[i] = src[i];
        i++;
    }
    dup[i] = '\0';
    return (dup);
}

int main(void)
{
    char *to_dup = "Aider Dremzhy";
    char *dup;
    dup = ft_strdup(to_dup);
    printf("%s\n", dup);
    free(dup);
}

#include <stdio.h>
#include <stddef.h>

char *ft_strpbrk(const char *s1, const char *s2)
{
    int i;
    int j;

    i = 0;
    while (s1[i])
    {
        j = 0;
        while (s2[j] && s2[j] != s1[i])
            j++;
        if (s2[j] != '\0')
            return ((char *)&s1[i]);
        i++;
    }
    return (NULL);
}

int main(void)
{
    printf("%s\n", ft_strpbrk("hello", "lo"));

}

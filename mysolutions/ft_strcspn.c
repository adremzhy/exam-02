#include <stdio.h>
#include <stddef.h>

size_t ft_strcspn(const char *s, const char *reject)
{
    size_t i;
    size_t j;

    i = 0;
    while (s[i])
    {
        j = 0;
        while (reject[j] && reject[j] != s[i])
            j++;
        if (reject[j] != '\0')
            return (i);
        i++;
    }
    return (i);
}

int main(void)
{
    printf("%zu", ft_strcspn("hello", "lo"));
}

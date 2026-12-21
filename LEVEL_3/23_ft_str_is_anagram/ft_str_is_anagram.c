
#include <stdlib.h>

int skep_space(char c)
{
    return (c == ' ' || c == '\t');
}

int get_len(char *str)
{
    int i = 0;
    int leen = 0;

    while (str[i])
    {
        if (!skep_space(str[i]))
            leen++;
        i++;
    }
    return (leen);
}

char fto_lower(char c)
{
    if (c >= 'A' && c <= 'Z')
        return (c + 32);
    return (c);
}

char *str_to_tolower(char *str)
{
    int i = 0;

    while (str[i])
    {
        str[i] = fto_lower(str[i]);
        i++;
    }
    return (str);
}

int ft_str_is_anagram(char *s1, char *s2)
{
    int len1 = get_len(s1);
    int len2 = get_len(s2);

    if (len1 != len2)
        return (0);

    s1 = str_to_tolower(s1);
    s2 = str_to_tolower(s2);

    int i = 0;

    while (s1[i])
    {
        if (skep_space(s1[i]))
        {
            i++;
            continue;
        }

        int j = 0;
        int found = 0;

        while (s2[j])
        {
            if (!skep_space(s2[j]) && s1[i] == s2[j])
            {
                s2[j] = '\0';
                found = 1;
                break;
            }
            j++;
        }

        if (!found)
            return (0);

        i++;
    }
    return (1);
}

#include <stdio.h>

int main(void)
{
    printf("%d\n", ft_str_is_anagram("azi    z", "aziz"));
}

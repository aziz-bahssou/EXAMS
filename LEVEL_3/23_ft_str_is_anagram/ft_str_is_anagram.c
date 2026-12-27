
#include <stdlib.h>
#include <unistd.h>

int skep_space(char c)
{
    return (c == ' ' || c == '\t');
}

int azzi_len(char *str)
{
    int i = 0;

    while (str[i])
    {
		i++;
    }
    return (i);
}

void str_to_tolower(char **str)
{
    int i = 0;

    while ((*str)[i])
    {
        if ((*str)[i] >= 'A' && (*str)[i] <= 'Z')
            (*str)[i] += 32;
        i++;
    }
}

int ft_str_is_anagram(char *s1, char *s2)
{

    int len2 = azzi_len(s2);

    str_to_tolower(&s1);
    str_to_tolower(&s2);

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

        while (j < len2)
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
    char s1[] = "AZIZ";
    char s2[] = "AZ  IZ";
    printf("%d\n", ft_str_is_anagram(s1, s2));

    return (0);
}

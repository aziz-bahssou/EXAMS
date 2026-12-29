#include <stdlib.h>

int str_trim_leen(const char *str)
{
	int i = 0;

	while (str[i])
	{
		i++;
	}
	return (i);
}

void fill_arr(const char *src, char *des, int *index)
{
	int i = 0;

	while (src[i])
	{
		des[*index] = src[i];
		i++;
		*index += 1;
	}
}

char *ft_strjoin(char const *s1, char const *s2)
{
	char *res;
	int size = 0;
	int i;

	size += str_trim_leen(s1);
	size += str_trim_leen(s2);

	res = malloc(size + 1);
	if (!res)
		return (NULL);

	res[size] = '\0';

	i = 0;

	fill_arr(s1, res, &i);

	fill_arr(s2, res, &i);

	return (res);
}
#include <stdio.h>

int main()
{
	char *str = ft_strjoin("Aziz ", " Bahssou");

	printf("%s \n", str);
	return (0);
}
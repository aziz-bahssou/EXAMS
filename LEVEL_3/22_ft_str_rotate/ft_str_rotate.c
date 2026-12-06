#include <stdio.h>
#include <stdlib.h>

int ft_str_leen(char *str)
{
	int i = 0;
	while (str[i])
		i++;
	return (i);
}

void cpy_arr(char *s, char *des)
{
	int i = 0;
	while (s[i])
	{
		des[i] = s[i];
		i++;
	}
	des[i] = '\0';
}

void cpy_n_ar(char *s, char *des, int n)
{
	int i = 0;
	while (des[n])
	{
		s[i] = des[n];
		i++;
		n++;
	}
	s[i] = '\0';
}

char	*ft_str_rotate(char *str, int n)
{
	int len = ft_str_leen(str);
	if (len == 0)
		return (str);

	char *temp = malloc(len + 1);
	if (!temp)
		return (NULL);

	cpy_arr(str, temp);
	n = n % len;

	cpy_n_ar(str, temp, n);

	int i = 0;
	while (i < n)
	{
		str[len - n + i] = temp[i];
		i++;
	}

	str[len] = '\0';
	free(temp);
	return (str);
}

int main(void)
{
	char str[] = "bahssou";

	printf("%s\n", ft_str_rotate(str, 23));
	return (0);
}
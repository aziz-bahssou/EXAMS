#include <stdlib.h>

int is_withspace(char c)
{
	return (c == '\t' || c == '\n' || c == ' ');
}

int str_trim_leen(const char *str)
{
	int i = 0;
	int count = 0;

	while (str[i])
	{
		if (!is_withspace(str[i]))
			count++;
		i++;
	}
	return (count);
}

char *ft_strtrim(char const *s1)
{
	if(!s1)
		return(NULL);
	int size = 0;
	char *res;

	size = str_trim_leen(s1);
	res = malloc(size + 1);

	if(!res)
		return(NULL);

	res[size] = '\0';

	int i = 0;
	int j = 0;

	while(s1[j])
	{
		while(is_withspace(s1[j]))
			j++;
		while(s1[j])
		{
			int saveJ = j;
			while(s1[saveJ] && is_withspace(s1[saveJ]))
				saveJ++;
			
			if(s1[saveJ] == '\0')
				break;

		res[i++] = s1[j];

			j++;
		}
	}

	return(res);
}

#include <stdio.h>

int main()
{
	printf("%s", ft_strtrim("aziz	Bahssou     k			"));
	return (0);
}
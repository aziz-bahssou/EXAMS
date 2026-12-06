#include <stdlib.h>

int count_dep(char *str, int index)
{
	int i = index;
	int count = 0;

	while(str[i] && str[i] == str[index])
	{
		i++;
		count++;
	}
	
	return(count);
}

int count_digits(int n)
{
	int count = 0;

	while (n > 0)
	{
		count++;
		n /= 10;
	}
	return (count);
}

int count_char(char *str)
{
	int i = 0;
	int count_d;
	int count = 0;

	while (str[i])
	{
		count_d = count_dep(str, i);

		if (count_d == 1)
		{
			count += 1;
			i++;
		}
		else
		{
			count += 1 + count_digits(count_d);
			i += count_d;
		}
	}
	return (count);
}

int rev_n(int n)
{
	int rev_int = 0;
	while(n)
	{
		rev_int = rev_int * 10 + (n % 10);
		n /= 10;
	}

	return(rev_int);
}

int count_zero(int n)
{
	int zero = n % 10;
	if(zero == 0)
	{
		zero = 0;
		while(n && n % 10 == 0)
		{
			zero++;
			n /= 10;
		}
		return(zero);
	}

	return(0);
}

int return_mod(int n)
{
	return(n % 10);
}


char	*ft_str_compress(char *str)
{
	int size = count_char(str);
	char *res = malloc(size + 1);
	res[size] = '\0';

	int i = 0;
	int j = 0;
	int count_d;

	while(str[i])
	{
		count_d = count_dep(str, i);
		res[j++] = str[i];
	
		if(count_d > 1)
		{

			int rev_nu = rev_n(count_d);
			while(rev_nu)
			{
				res[j++] = return_mod(rev_nu) + '0';
				rev_nu /= 10;
			}
		
			if(count_zero(count_d))
			{
				int zerox = count_zero(count_d);
				while(zerox > 0)
				{
					res[j++] = '0';
					zerox--;
				}
			}
			i += count_d;
		}
		else
			i++;

	}

	res[j] = '\0';

	return(res);
}

#include <stdio.h>

int main()
{
	printf("%s", ft_str_compress("aaaaafayyyttthfhhfhffffhfhfhfffffsfdsfdb"));
}
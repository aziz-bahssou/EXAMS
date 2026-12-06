
int	ft_str_count_word(char *str, char *word)
{

	while(*str)
	{
		if(*str == *word)
		{
			while(*word && *word == *str)
			{
				str++;
				word++;
			}
			if(*word == '\0')
				return(1);
		}
		str++;
	}

	return(0);
}

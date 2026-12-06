
int	ft_find_max_index(int *tab, int size)
{
	if(size <= 1)
		return(-1);
	
	int i = 1;
	int larg_n = 0;

	while(i < size)
	{
		if(tab[i] > tab[larg_n]) 
			larg_n = i;
		i++;
	}

	return(larg_n);
}
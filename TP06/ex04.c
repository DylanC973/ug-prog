int	ft_array_cmp(int tab1[], int size1, int tab2[], int size2)
{
	int	i;

	if (size1 != size2)
		return (0);
	i = 0;
	while (i < size1)
	{
		if (tab1[i] != tab2[i])
			return (0);
		i++;
	}
	return (1);
}
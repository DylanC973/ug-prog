void	ft_array_cpy(int src[], int dest[], int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		dest[i] = src[size - 1 - i];
		i++;
	}
}
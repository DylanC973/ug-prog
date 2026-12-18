void	ft_str_n_cpy(char *src, char *dest, int n)
{
	int	i;

	i = 0;
	while (i < n && src[i] != '\0' && dest[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
}
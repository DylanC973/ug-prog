void	ft_str_cpy(char *src, char *dest)
{
	int	i;

	i = 0;
	while (src[i] != '\0' && dest[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
}
char	*ft_substr(char *str, int start, int length)
{
	int	i;
	int	j;

	if (start < 0 || length < 0)
	{
		str[0] = '\0';
		return (str);
	}
	i = 0;
	while (i < start && str[i] != '\0')
		i++;
	j = 0;
	while (j < length && str[i + j] != '\0')
	{
		str[j] = str[i + j];
		j++;
	}
	str[j] = '\0';
	return (str);
}
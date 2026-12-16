int	ft_sqrt(int number)
{
	int	i;

	if (number < 0)
		return (-1);
	if (number == 0)
		return (0);
	i = 1;
	while (i <= number / i)
	{
		if (i * i == number)
			return (i);
		i++;
	}
	return (-1);
}
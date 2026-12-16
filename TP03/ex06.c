static int	is_prime(int number)
{
	int	i;

	if (number < 2)
		return (0);
	i = 2;
	while (i <= number / i)
	{
		if (number % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_find_next_prime(int number)
{
	while (is_prime(number) == 0)
		number++;
	return (number);
}
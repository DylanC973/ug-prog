#include <stdio.h>

void	ft_print_number_len(int number)
{
	int	len;

	len = 0;
	if (number == 0)
		len = 1;
	while (number != 0)
	{
		number = number / 10;
		len++;
	}
	printf("%d\n", len);
}
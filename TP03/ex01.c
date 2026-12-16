#include <stdio.h>

void	ft_print_even_numbers_in_range(int start, int end)
{
	int	step;
	int	first;

	step = 1;
	if (start > end)
		step = -1;
	first = 1;
	while (1)
	{
		if (start % 2 == 0)
		{
			if (first == 0)
				printf(" ");
			printf("%d", start);
			first = 0;
		}
		if (start == end)
			break ;
		start = start + step;
	}
}
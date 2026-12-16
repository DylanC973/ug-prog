#include <stdio.h>

static void	ft_print_line(int start, int end, int even, char *label)
{
	long long	i;
	int			found;

	i = start;
	found = 0;
	while (i <= end)
	{
		if ((i % 2 == 0) == even)
		{
			if (found == 0)
				printf("%s", label);
			printf("%lld", i);
			found = 1;
		}
		i++;
	}
	if (found == 1)
		printf("\n");
}

void	ft_print_even_odd(int start, int end)
{
	ft_print_line(start, end, 1, "Even : ");
	ft_print_line(start, end, 0, "Odd : ");
}
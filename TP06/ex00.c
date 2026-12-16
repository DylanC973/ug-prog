#include <stdio.h>

void	ft_print_int_tab(int tab[], int size)
{
	int	i;

	if (size <= 0)
		return ;
	i = 0;
	while (i < size)
	{
		printf("%d", tab[i]);
		if (i < size - 1)
			printf(" ");
		i++;
	}
	printf("\n");
}
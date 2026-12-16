#include <unistd.h>

static void	print_number(int n)
{
	char	c;

	if (n >= 10)
		print_number(n / 10);
	c = '0' + (n % 10);
	write(1, &c, 1);
}

void ft_triangle_v2(int number)
{
	int	line;
	int	n;

	line = 0;
	while (line <= number)
	{
		n = 0;
		while (n <= line)
		{
			print_number(n);
			n++;
		}
		if (line < number)
			write(1, "\n", 1);
		line++;
	}
}
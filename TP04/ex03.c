#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static char	ft_choose_char(int col, int row, int x, int y)
{
	if (row == 0 && col == 0)
		return ('A');
	if (row == 0 && col == x - 1)
		return ('C');
	if (row == y - 1 && col == 0)
		return ('C');
	if (row == y - 1 && col == x - 1)
		return ('A');
	if (row == 0 || row == y - 1 || col == 0 || col == x - 1)
		return ('B');
	return (' ');
}

void	ft_square_four(int x, int y)
{
	int	row;
	int	col;

	if (x <= 0 || y <= 0)
		return ;
	row = 0;
	while (row < y)
	{
		col = 0;
		while (col < x)
		{
			ft_putchar(ft_choose_char(col, row, x, y));
			col++;
		}
		ft_putchar('\n');
		row++;
	}
}
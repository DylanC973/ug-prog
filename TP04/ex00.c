#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static char	ft_choose_char(int col, int row, int x, int y)
{
	int	edge_col;
	int	edge_row;

	edge_col = (col == 0 || col == x - 1);
	edge_row = (row == 0 || row == y - 1);
	if (edge_col && edge_row)
		return ('o');
	if (edge_row)
		return ('-');
	if (edge_col)
		return ('|');
	return (' ');
}

void	ft_square_one(int x, int y)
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
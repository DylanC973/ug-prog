#include <unistd.h>

static void	ft_print(void){
	write(1, "you better scramble like an before ", 35);
	write(1, "you get folded like an omelette\n", 32);
}
void	ft_print_more(int number){
	while (number > 0){
		ft_print();
		number--;
	}
}
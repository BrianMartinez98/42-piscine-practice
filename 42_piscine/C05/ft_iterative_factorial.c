#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	a;

	a = 1;
	if (nb < 0)
		return (0);
	else if (nb == 0)
		return (1);
	else
	{
		while (nb > 0)
		{
			a = a * (nb);
			nb--;
		}
	}
	return (a);
}

int main()
{
	printf("%d\n", ft_iterative_factorial(-1));
	return 0;
}

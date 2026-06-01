#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	a;

	if (power < 0)
	{
		return (0);
	}
	else if (power == 0)
		return (1);
	else
	{
		a = nb;
		while ((power - 1) > 0)
		{
			a = a * nb;
			power--;
		}
	}
	return (a);
}

int main()
{
	printf("%d\n", ft_iterative_power(3, 4));
	return 0;
}

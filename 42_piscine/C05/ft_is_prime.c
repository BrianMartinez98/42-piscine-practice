#include <stdio.h>

int	ft_is_prime(int nb)
{
	long int	div;

	div = 2;
	if (nb < 0 || nb == 2147483647)
		return (0);
	while (div <= nb / div)
	{
		if (nb % div == 0 || nb <= 2)
			return (0);
		div++;
	}
	return (1);
}

int main()
{
	printf("%d\n", ft_is_prime(2147483647));
	return 0;
}

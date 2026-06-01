#include <stdio.h>

int	ft_sqrt(int nb)
{
	long int	i;

	if (nb < 0)
	{
		return (0);
	}
	i = 0;
	while (i * i <= nb && i < 46341)
	{
		if (i * i == nb)
		{
			return (i);
		}
		i++;
	}
	return (0);
}

int main() {


    int resultado = ft_sqrt(2147483647);
	printf("%d\n", resultado);


    return 0;
}

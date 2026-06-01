#include <stdio.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
	{
		return (-1);
	}
	else if (index == 0)
		return (0);
	else if (index == 1)
		return (1);
	else
	{
		return ((ft_fibonacci(index - 1)) + (ft_fibonacci(index - 2)));
	}
}

int main()
{
	printf("f(0): %d\n", ft_fibonacci(0));
	printf("f(1): %d\n", ft_fibonacci(1));
	printf("f(2): %d\n", ft_fibonacci(2));
	printf("f(3): %d\n", ft_fibonacci(3));
	printf("f(4): %d\n", ft_fibonacci(4));
	printf("f(5): %d\n", ft_fibonacci(5));
	printf("f(6): %d\n", ft_fibonacci(6));
	printf("f(7): %d\n", ft_fibonacci(7));
	printf("f(8): %d\n", ft_fibonacci(8));
	printf("f(9): %d\n", ft_fibonacci(9));
	printf("f(10): %d\n", ft_fibonacci(10));
	printf("f(11): %d\n", ft_fibonacci(11));
	return 0;
}

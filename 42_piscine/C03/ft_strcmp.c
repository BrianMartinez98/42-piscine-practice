#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 != '\0' && (*s1 == *s2))
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int main() {
    char x[] = "Hello";
    char y[] = "He";
    int result = ft_strcmp(x, y);
    printf("%d\n", result);
    return 0;
}

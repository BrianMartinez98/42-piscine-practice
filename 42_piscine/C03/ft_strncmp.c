#include <stdio.h>
#include <string.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
    int i;

    i = 0;
	while (*s1 != '\0' && *s2 != '\0' && *s1 == *s2 && i < n - 1)
	{
		s1++;
		s2++;
		i++;
	}
	return (*s1 - *s2);
}

int main() {
    char x[] = "Hello";
    char y[] = "";
    int original = strncmp(x, y, 3);
    int result = ft_strncmp(x, y, 3);
    printf("%d\n", result);
    printf("%d\n", original);
    return 0;
}

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, s + i);
		i++;
	}
}

#include <stdio.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char*));

void	to_upper(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'a' && *c <= 'z')
		*c = *c - 32;
}

int	main(void)
{
	char	str[] = "hello";

	printf("Before: %s\n", str);
	ft_striteri(str, to_upper);
	printf("After: %s\n", str);
	return (0);
}
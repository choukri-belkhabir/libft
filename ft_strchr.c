
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c)
			return ((char *)s + i);
		i++;
	}
	if (c == '\0')
		return ((char *)s + i);
	return (NULL);
}

#include <stdio.h>

int main(void)
{
    const char *str = "Hello World";
    char *res;

    res = ft_strchr(str, 'y');
    if (res)
        printf("Found: %s\n", res);
    else
        printf("Not found\n");
}

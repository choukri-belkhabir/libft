
#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*((unsigned char *)s + i) = (unsigned char)c;
		i++;
	}
	return (s);
}

#include <stdio.h>

int main()
{
    char *str;
    str = malloc(sizeof(char) * 10);
    if (!str) return 1;

    ft_memset(str, 3, 4);

    for (int i = 0; i < 10; i++)
        printf("%d ", (unsigned char)str[i]);
    printf("\n");

    free(str);
    return 0;
}

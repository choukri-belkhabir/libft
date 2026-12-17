
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*((unsigned char *)dest + i) = *((unsigned char *)src + i);
		i++;
	}
	return (dest);
}

#include <stdio.h>

int main(void)
{
    char src[] = "Hello";
    char dest[10];

    ft_memcpy(dest, src, 6);
    printf("Result: %s\n", dest);

    return 0;
}

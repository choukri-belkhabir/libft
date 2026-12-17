
#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}
 
#include <unistd.h>

int main()
{
	int i = ft_strlen("mostaoui") + 48;
	write(1, &i, 1);
}
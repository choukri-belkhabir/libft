
#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
	{
		write(fd, s + i, 1);
		i++;
	}
}

#include <unistd.h>

void	ft_putstr_fd(char *s, int fd);

int	main(void)
{
	ft_putstr_fd("Hello World!\n", 1);
	return (0);
}

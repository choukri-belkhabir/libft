
int	ft_isprint(int c)
{
	if ((c >= ' ' && c <= '~'))
		return (1);
	return (0);
}

#include <unistd.h>

int main()
{
	int a = ft_isprint(5) + 48;
	write(1, &a, 1);
	write(1, "\n", 1);
	return 0;
}
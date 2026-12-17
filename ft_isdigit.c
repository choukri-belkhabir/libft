
int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
 
#include <unistd.h>

int main()
{
	int a = ft_isdigit('1') + 48;
	write(1, &a, 1);
	write(1, "\n", 1);
	return 0;
}
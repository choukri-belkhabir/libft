
int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

#include <unistd.h>

int main()
{
	int a = ft_tolower('H');
	write(1, &a, 1);
}

int	ft_isalnum(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')
		|| (c >= '0' && c <= '9'))
		return (1);
	return (0);
}

#include <unistd.h>

int main()
{
	char a ;
	a = ft_isalnum('*') + 48;
	write(1, &a, 1);
	write(1, "\n", 1);
	return 0;
}
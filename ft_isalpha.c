
int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

#include <unistd.h>

int main()
{
	int a = ft_isalpha('1') + 48;
	write(1, &a, 1);
	write(1, "\n", 1);
	return 0;
}
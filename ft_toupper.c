
int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}
 
#include <unistd.h>
int main()
{
	int a = ft_toupper('h');
	write(1, &a, 1);
}
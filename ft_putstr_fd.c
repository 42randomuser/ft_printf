#include "libftprintf.h"

int	ft_putstr(char *s)
{
	size_t	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
		count++;
	}
	return (count);
}

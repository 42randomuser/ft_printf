#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	count;

	if (!s)
		s = "(null)";
	count = 0;
	while (s[count])
	{
		if (write(1, &s[count], 1) == -1)
			return (-1);
		count++;
	}
	return (count);
}

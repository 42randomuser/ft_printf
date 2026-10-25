#include "libftprintf.h"

int	ft_putunsigned(unsigned int a)
{
	int	count;

	count = 0;
	if (a >= 10)
		count += ft_putunsigned(a / 10);
	ft_putchar(a % 10 + '0');
	count++;
	return (count);
}

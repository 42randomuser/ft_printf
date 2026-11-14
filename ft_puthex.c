#include "ft_printf.h"

int	ft_puthex(unsigned long n, unsigned int a)
{
	int		count;
	char	*base16;

	count = 0;
	if (a == 0)
		base16 = "0123456789abcdef";
	else
		base16 = "0123456789ABCDEF";
	if (n >= 16)
		count += ft_puthex(n / 16, a);
	ft_putchar(base16[n % 16]);
	count++;
	return (count);
}

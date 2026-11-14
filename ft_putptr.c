#include "ft_printf.h"

int	ft_putptr(void *var)
{
	unsigned long	ptr;
	int				count;

	if (!var)
		return (ft_putstr("(nil)"));
	count = ft_putstr("0x");
	ptr = (unsigned long)var;
	count += ft_puthex(ptr, 0);
	return (count);
}

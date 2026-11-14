#include "ft_printf.h"

int	ft_handle2(char specifier, va_list args)
{
	int	count;
								
	count = 0;
	if (specifier == 'x')
		count = ft_puthex(va_arg(args, unsigned int), 0);
	if (specifier == 'x')
		return (count);
	if (specifier == 'X')
		count = ft_puthex(va_arg(args, unsigned int), 1);
	if (specifier == 'X')
		return (count);
	if (specifier == 'u')
		count = ft_putunsigned(va_arg(args, unsigned int));
	if (specifier == 'u')
		return (count);
	if (specifier == 'p')
		count = ft_putptr(va_arg(args, void *));
	if (specifier == 'p')
		return (count);
	if (specifier == '%')
		count = ft_putchar('%');
	if (specifier == '%')
		return (count);
	return (0);
}

int	ft_handle(char specifier, va_list args)
{
	int	count;

	count = 0;
	if (specifier == 'd')
		count = ft_putnbr(va_arg(args, int));
	if (specifier == 'd')
		return (count);
	if (specifier == 's')
		count = ft_putstr(va_arg(args, char *));
	if (specifier == 's')
		return (count);
	if (specifier == 'c')
		count = ft_putchar(va_arg(args, int));
	if (specifier == 'c')
		return (count);
	if (specifier == 'i')
		count = ft_putnbr(va_arg(args, int));
	if (specifier == 'i')
		return (count);
	count = ft_handle2(specifier, args);
	return (count);
}

static int	ft_process(const char *format, va_list args)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			count += ft_handle(format[++i], args);
		else
		{
			if (write(1, &format[i], 1) == -1)
				return (-1);
			count++;
		}
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	args;

	if (!format)
		return (-1);
	va_start(args, format);
	count = ft_process(format, args);
	va_end(args);
	return (count);
}

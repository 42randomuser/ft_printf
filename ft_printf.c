#include "libftprintf.h"
#include <stdio.h>

int	ft_handle(char specifier, va_list args)
{
	switch (specifier)
	{
        case 'd':
		return (ft_putnbr(va_arg(args, int)));
        case 's':
		return (ft_putstr(va_arg(args, char *)));
        case 'c':
		ft_putchar(va_arg(args, int));
		return (1);
        case 'i':
		return (ft_putnbr(va_arg(args, int)));
        case 'x':
		return (ft_puthex(va_arg(args, unsigned int), 0));
        case 'X':
		return (ft_puthex(va_arg(args, unsigned int), 1));
        case 'u':
		return (ft_putunsigned(va_arg(args, unsigned int)));
        case 'p':
		return (ft_putptr(va_arg(args, void *)));
        case '%':
		ft_putchar('%');
		return (1);
	}
	return (0);
}
int	ft_printf(const char *format, ...)
{
	int	i;
	int	count;
	va_list	args;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			count += ft_handle(format[i], args);
		}
		else
		{
			write(1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}

int main(void)
{
    int             n;
    char            c;
    char            *str;
    unsigned int    u;
    int             ret1;
    int             ret2;

    n = -42;
    c = 'A';
    str = "Bonjour 42";
    u = 4294967295U;

    printf("===== TEST %%d =====\n");
    printf("printf    : %d\n", n);
    ft_printf("ft_printf : %d\n", n);

    printf("\n===== TEST %%i =====\n");
    printf("printf    : %i\n", n);
    ft_printf("ft_printf : %i\n", n);

    printf("\n===== TEST %%s =====\n");
    printf("printf    : %s\n", str);
    ft_printf("ft_printf : %s\n", str);

    printf("\n===== TEST %%c =====\n");
    printf("printf    : %c\n", c);
    ft_printf("ft_printf : %c\n", c);

    printf("\n===== TEST %%u =====\n");
    printf("printf    : %u\n", u);
    ft_printf("ft_printf : %u\n", u);

    printf("\n===== TEST %%x =====\n");
    printf("printf    : %x\n", u);
    ft_printf("ft_printf : %x\n", u);

    printf("\n===== TEST %%X =====\n");
    printf("printf    : %X\n", u);
    ft_printf("ft_printf : %X\n", u);

    printf("\n===== TEST %%p =====\n");
    printf("printf    : %p\n", (void *)&n);
    ft_printf("ft_printf : %p\n", (void *)&n);

    printf("\n===== TEST %%%% =====\n");
    printf("printf    : %%\n");
    ft_printf("ft_printf : %%\n");

    printf("\n===== TEST VALEUR DE RETOUR =====\n");
    ret1 = printf("Bonjour %d\n", 42);
    ret2 = ft_printf("Bonjour %d\n", 42);
    printf("printf retourne    : %d\n", ret1);
    printf("ft_printf retourne : %d\n", ret2);

    return (0);
}

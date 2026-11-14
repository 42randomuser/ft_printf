#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
int		ft_handle(char specifier, va_list args);
int		ft_putchar(int c);
int		ft_putnbr(int n);
int		ft_putstr(char *s);
int		ft_puthex(unsigned long n, unsigned int a);
int		ft_putunsigned(unsigned int n);
int		ft_putptr(void *ptr);
int		ft_handle2(char specifier, va_list args);

#endif

#include "printf.h"
#include "libft.h"

static int	put_spec(va_list args, char *spec)
{
	int	out;

	out = 0;
	if (*spec == '%')
		out = ft_putchar_fd_ret('%', 1);
	else if (*spec == 'c')
		out = ft_putchar_fd_ret(arg_val(args, char), 1);
	else if (*spec == 's')
		out = ft_putstr_fd_ret(arg_val(args, char*), 1);
	else if (*spec == 'd' || 'i')
		out = ft_putstr_fd_ret((ft_itoa(arg_val(args, int)), 1));
	else if (*spec == 'u')
		out = ft_putstr_fd_ret(ft_itoa(int)(arg_val(args, unsigned int))), 1);
	else if (*spec == 'x')
		out = ft_puthex_lower(arg_val(args, unsigned int));
	else if (*spec == 'X')
		out = ft_puthex_upper(arg_val(args, unsigned int));
	else if (*spec == 'p')
	{
		out = ft_putstr_fd_ret("0x", 1);
		out = out + ft_puthex_lower((arg_val(args, (unsigned int)void*))), 1);
	}
	return (out);
}

int ft_printf(const char *format, ...)
{
	char flags[10];
	int		i;
	int		out;
	va_list args;
	
	if (!format)
		return (-1);
	flags = 0;
	ft_strlcpy(flags, "cspdiuxX%", 10);
	i = 0;
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (char[i++] != '%')
		{
			write(1, &char[i - 1], 1);
			out++;
		}
	  	if (format[i++] == '%' && ft_strchr(flags, format[i + 1]))
			out = out + put_spec(args, &format[i++]);
	}
	va_end(args);
	return (out);
}

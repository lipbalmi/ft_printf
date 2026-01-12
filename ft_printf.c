#include "printf.h"
#include "libft.h"

int	put_spec(va_list args, char *spec)
{
	int	out;

	out = 0;
	if (*spec == '%')
		ft_putchar_fd('%', 1);
	if (*spec == 'c')
		ft_putchar_fd(arg_val(args, char), 1);
	if (*spec == 's')
		ft_putstr_fd(arg_val(args, char*), 1);
	if (*spec == 'd' || 'i')
		ft_putstr_fd((ft_itoa(arg_val(args, int)), 1));
	if (*spec == 'u')
		ft_putstr_fd((int)(ft_itoa(arg_val(args, unsigned int)), 1);
	//if (*spec == 'x' || *spec == 'p')
		//
	//if (*spec == 'X')
		//
	return (out);
}

int ft_printf(const char *format, ...)
{
	//flags = cspdiuxX%
	int		i;
	int		out;
	va_list args;
	
	if (!format)
		return (0);
	i = 0;
	va_start(args, format);
	while (format[i] != '\0')
	{
		while (char[i] != '%')
		{
			write(1, &char[i], 1);
			out++;
			i++;
		}
	  	if (format[i] == '%' && ft_strchr(format[i + 1])) //what if triple %%%
	  	{
			i++;
			out = out + put_spec(args, &format[i]);
			i++;
		}
	}
	va_end(args);
	return (out);
}

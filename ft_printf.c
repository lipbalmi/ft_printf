#include "libft.h"
#include "printf.h"

static int	put_address(va_list args)
{
	void	*ptr_val;
	int		out;

	ptr_val = va_arg(args, void *);
	if (!ptr_val)
		out = ft_putstr_fd_ret("(nil)", 1);
	else
	{
		ft_putstr_fd("0x", 1);
		out = (ft_putaddress_fd_base_ret((unsigned long)ptr_val,\
 "0123456789abcdef", 1)) + 2;
	}
	return (out);
}

static int	put_string(va_list args)
{
	int		out;
	char	*str_ptr;

	str_ptr = va_arg(args, char*);
	if (!str_ptr)
	{
		out = ft_putstr_fd_ret("(null)", 1);
		return (out);
	}
	else
	{
		out = ft_putstr_fd_ret(str_ptr, 1);
		return (out);
	}
}

static int	put_spec(va_list args, char *spec)
{
	int		out;

	out = 0;
	if (*spec == '%')
		out = ft_putchar_fd_ret('%', 1);
	else if (*spec == 'c')
		out = ft_putchar_fd_ret(va_arg(args, int), 1);
	else if (*spec == 's')
		out = put_string(args);
	else if (*spec == 'd' || *spec == 'i')
		out = ft_putnbr_fd_base_ret((va_arg(args, int)), "0123456789", 1);
	else if (*spec == 'u')
		out = ft_uputnbr_fd_base_ret((unsigned long)(va_arg(args, unsigned int)),\
 "0123456789", 1);
	else if (*spec == 'x')
		out = ft_putnbr_fd_base_ret((long)(va_arg(args, unsigned int)),\
 "0123456789abcdef", 1);
	else if (*spec == 'X')
		out = ft_putnbr_fd_base_ret((long)(va_arg(args, unsigned int)),\
 "0123456789ABCDEF", 1);
	else if (*spec == 'p')
		out = put_address(args);
	return (out);
}

int	ft_printf(const char *format, ...)
{
	int			i;
	int			out;
	va_list		args;

	if (!format)
		return (-1);
	i = 0;
	va_start(args, format);
	out = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%' && ft_strchr("cspdiuxX%", format[i + 1]))
		{
			out = out + put_spec(args, (char *)&format[i + 1]);
			i += 2;
		}
		else
		{
			write(1, (&format[i]), 1);
			out++;
			i++;
		}
	}
	va_end(args);
	return (out);
}

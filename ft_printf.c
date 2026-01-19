#include "libft.h"
#include "printf.h"

static int put_spec(va_list args, char *spec)
{
  int out;

  out = 0;
  if (*spec == '%')
    out = ft_putchar_fd_ret('%', 1);
  else if (*spec == 'c')
    out = ft_putchar_fd_ret(va_arg(args, int), 1);
  else if (*spec == 's')
    out = ft_putstr_fd_ret(va_arg(args, char *), 1);
  else if (*spec == 'd' || *spec == 'i')
    out = ft_putstr_fd_ret((ft_itoa(va_arg(args, int))), 1);
  else if (*spec == 'u')
    out = ft_putstr_fd_ret((ft_itoa((int)va_arg(args, unsigned int))), 1);
  else if (*spec == 'x')
    out = ft_puthex_lower(va_arg(args, unsigned int));
  else if (*spec == 'X')
    out = ft_puthex_upper(va_arg(args, unsigned int));
  else if (*spec == 'p')
  {
	void *ptr_val = va_arg(args, void*);
	if (!ptr_val)
		out = ft_putstr_fd_ret("(nil)", 1);
	else
    	out = ft_putaddress((unsigned long)ptr_val);
  }
  return (out);
}

int ft_printf(const char *format, ...) {
  char flags[10];
  int i;
  int out;
  va_list args;

  if (!format)
    return (-1);
  ft_strlcpy(flags, "cspdiuxX%", 10);
  i = 0;
  va_start(args, format);
  while (format[i] != '\0')
  {
    if (format[i] != '%')
	{
      write(1, (&format[i]), 1);
      out++;
	  i++;
    }
	if (format[i] == '%' && ft_strchr(flags, format[i + 1]))
	{
      out = out + put_spec(args, (char *)&format[i + 1]);
	  i += 2;
	}
  }
  va_end(args);
  return (out);
}

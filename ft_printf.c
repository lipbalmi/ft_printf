#include "printf.h"

int arg_print(va_list list, char *argspecs, int flaglen)
{
	char *flags;
	int fw;
	int i;
	int pr;
	int out;
	if(ft_strchr(FLAGS, &char[i])
	{
		flags = malloc(flaglen);
		if(!flags)
			return (NULL);
		ft_strlcpy(flags, argspecs, flaglen);
	}
	while (ft_isdigit(&char[i]) && (&char[i] != '0'))
	{
		fw = fw * 10 + char[i]; //store field width as int
		i++;
	}
	if (ft_strchr(SPECIFIERS, &char[i])
	{
		specifier_print(args, &char[i], flags, fw, pr);
		free(flags);
		i++;
	}	
	return (out);
}

int ft_printf(const char *format, ...)
{
	int		i;
	int		out;
	int		tmp_out;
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
	  	if (format[i] == '%')
	  	{
			// check if a conversion characters follows after and before another % & measure flaglength call arg_print
			tmp_out = arg_print(args, &format[i]);
			i + tmp_out;
			out + tmp_out;
		}


		
	}

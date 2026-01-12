#include "printf.h"


// if argspecs d || i va_arg(list, int) & itoa
// if argspecs u va_arg(list, unsigned int) & itoa
// if argspecs x va_arg(list, int) & hextostring
// if argspecs y va_arg(list, int) & hextostring & to upper
// if s = putstring
// if c = putchar
// if p = va_arg(list, void*) & hextostring


int	field_print (va_list list, char *argspecs, char* flags, int fw, int pr)
{
// if strchr # in flags and *argspecs is x or X -> write "0x"
// if strchr 0 set pad flag 1
// if strchr - set pad flag -1
// if strchr ' ' set space flag 1
// if strchr + set space flag -1
if (- 
}
int arg_print(va_list list, char *argspecs, int flaglen) // REFACTOR!
{
	char *flags;
	int fw;
	int i;
	int pr;
	int out;

	while (&char[i] != '0'))
	{
		if(ft_strchr(FLAGS, &char[i])
		{
			flags = malloc(flaglen);
			if(!flags)
				return (NULL);
			ft_strlcpy(flags, argspecs, flaglen);
		}
		if (&char[i] == '.')
		{	
			i++;
			while (ft_isdigit(&char[i++])]
				pr = pr * 10 + char[i];
		}
		if (ft_isdigit(&char[i++]) && (&char[i] != '0'))
			fw = fw * 10 + char[i]; //store field width as int
		if (ft_strchr(SPECIFIERS, &char[i])
		{
			out = field_print(args, &char[i], flags, fw, pr);
			free(flags);
			va_end(args);
		}
		i++;
	}
	return (out);
}

int	arg_val(char *arg_start)
{
	int	out;

	out = 0;
	while (*arg_start != *(ft_strchr(SPECIFIERS, &char[i])) && *arg_start != '\0')
	{
		if (ft_strchr(FLAGS, &arg_start[i])
	  		out++;
		arg_start++;
	}
	if (*arg_start = '\0')
		return (out = -1);
	return (out);
}

int ft_printf(const char *format, ...)
{
	int		i;
	int		out;
	int		tmp_out;
	int		flen;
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
			flen = arg_val(&format[i]);
			if (flen < 0)
				break;
			tmp_out = arg_print(args, &format[i], flen);
			i + tmp_out;
			out + tmp_out;
		}


		
	}

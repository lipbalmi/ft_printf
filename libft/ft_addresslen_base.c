#include "libft.h"

int ft_addresslen_base(unsigned long n, unsigned long baselen)
{
	int out;

	out = 0;
	if (!n)
		return (1);
	while (n > 0)
	{
		out++;
		n /= baselen;
	}
	return (out);
}

#include "libft.h"

int ft_addresslen(long unsigned int n)
{
	long unsigned int out;

	out = 0;
	if (!n)
		return (out);
	while (n > 0)
	{
		out++;
		n /= 16;
	}
	return (out);
}

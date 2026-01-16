#include "libft.h"

int ft_intlen_hex(int n)
{
	int out;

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

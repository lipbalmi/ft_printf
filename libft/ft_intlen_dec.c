#include "libft.h"

int ft_intlen_dec(int n)
{
	int out;

	out = 0;
	if (!n)
		return (1);
	while (n > 0)
	{
		out++;
		n /= 10;
	}
	return (out);
}

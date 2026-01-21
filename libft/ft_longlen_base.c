#include "libft.h"

int	ft_longlen_base(long n, long baselen)
{
	int	out;

	out = 0;
	if (!n)
		return (1);
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		out++;
		n /= baselen;
	}
	return (out);
}

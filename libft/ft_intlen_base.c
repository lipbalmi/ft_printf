#include "libft.h"

int	ft_intlen_base(int n, int baselen)
{
	int	out;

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

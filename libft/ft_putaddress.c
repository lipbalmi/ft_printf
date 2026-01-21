#include "libft.h"

int	ft_putaddress(long unsigned int n)
{
	long unsigned int	buff_len;
	char				*str;
	long unsigned int	out;

	if (!n)
		return (0);
	buff_len = ft_addresslen(n);
	out = buff_len;
	str = malloc(buff_len + 1);
	if (!str)
		return (0);
	str[buff_len--] = '\0';
	while (n > 0)
	{
		if ((n % 16) >= 10 && (n % 16) <= 16)
			str[buff_len--] = 'a' + (6 - (16 - (n % 16)));
		else
			str[buff_len--] = (n % 16) + 48;
		n /= 16;
	}
	ft_putstr_fd("0x", 1);
	ft_putstr_fd(str, 1);
	free(str);
	return (out);
}

/*
#include <stdlib.h>
#include <stdio.h>

int	main(void)
{
	char buff[4] = "abc";
	void *ptr = &buff[0];
	printf("%p\n", ptr);
	ft_putaddress((long unsigned int)ptr);
}
*/

#include "libft.h"

void	ft_putptr(void *ptr)
{
	char *str;
	
	str = malloc((sizeof (void*)) + 1);
	ft_putstr_fd(str, 1);
	free(str);
	return ;
}

int	main(void)
{
	char buff[10];
	void *ptr = &buff[0];
	ft_putptr(ptr);
	return (0);
}

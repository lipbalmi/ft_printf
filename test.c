#include <stdio.h>

int	main(void)
{
	// 0 -only possible with d and i not s not c
	// normal fieldwidth possible however!
	// - kind of negates the fieldwidth but not precision!
	printf("%+5.5d\n", 5);
	return (0);
}

#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stddef.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"

char *puthex_fd(int n, int fd);
int ft_printf(const char *format, ...);

#endif

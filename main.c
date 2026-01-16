#include "ft_printf.h"

int     main(void)
{
        int i = -2147483648;
        void *ptr = 0;
        unsigned int uint = 22;
        ft_printf("Character %c\n", ' ');
        printf("Character %c\n", ' ');
        ft_printf("String %s\n", "");
        printf("String %s\n", "");
        ft_printf("Pointer %p\n", ptr);
        printf("Pointer %p\n", ptr);
        ft_printf("Decimal %d\n", 0);
        printf("Decimal %d\n", 0);
        ft_printf("Integer %i\n", i);
        printf("Integer %i\n", i);
        ft_printf("Unsigned Integer %u\n", uint);
        printf("Unsigned Integer %u\n", uint);
        ft_printf("hex small %x\n", uint);
        printf("hex small %x\n", uint);
        ft_printf("hex upper %X\n", uint);
        printf("hex upper %X\n", uint);
        ft_printf("%%\n");
        printf("%%\n");
        ft_printf("Hello %a\n");
}

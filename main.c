#include "ft_printf.h"
#include <stdio.h>

int     main(void)
{
        int i = -2147483648;
        void *ptr = 0;
		char* ptr2 = "hello";
        unsigned int uint = 22923829;
        ft_printf("my Character %c\n", 'a');
        printf("orig Character %c\n", 'a');
        ft_printf("my Character %c\n", ' ');
        printf("orig Character %c\n", ' ');
        ft_printf("String %s\n", "hello");
        printf("String %s\n", "hello");
        printf("OUTPUT: %d\n", (ft_printf("String %s\n", "")));
        printf("OUTPUT: %d\n", (printf("String %s\n", "")));
        ft_printf("Pointer %p\n", ptr);
        printf("Pointer %p\n", ptr);
        ft_printf("Pointer %p\n", ptr2);
        printf("Pointer %p\n", ptr2);
        ft_printf("Decimal %d\n", 0);
        printf("Decimal %d\n", 0);
        ft_printf("Decimal %d\n", 22);
        printf("Decimal %d\n", 22);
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
}

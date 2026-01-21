#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stddef.h>
#include <stdlib.h>
#include <unistd.h>
#include "libft.h"

///
/// A function to print a string *format*, possibly including placeholders for string
/// representations of further passed variables (*...*)
///
/// \param format The string to be formatted and printed.
/// \param ,,, Variables to be inserted into the placeholders
/// \return Amount of characters printed.
///
/// The program runs a simple string iteration on *format*, during which the program 
/// discerns between valid conversion specifiers and normal characters. The arguments 
/// for the conversion specifiers are stored in a *va_list* and the return value in an
/// out variable. For those specifier cases in which additional input validation is 
/// needed (pointer retrieval with %s and %p), a helper function is called. Apart from
/// that all other specifiers are versions of common libft put and print functions to
/// that also return an integer with the characters printed. This integer gets added
/// to one that counts normal printed characters and returned.
///
int ft_printf(const char *format, ...);

#endif

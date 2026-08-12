#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

/**
 * struct format - associates a specifier with a print function
 * @specifier: format specifier character
 * @f: function used to print the argument
 */
typedef struct format
{
	char specifier;
	int (*f)(va_list);
} format_t;

int _putchar(char c);
int _printf(const char *format, ...);
int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_int(va_list args);
int handle_specifier(char specifier, va_list args);

#endif

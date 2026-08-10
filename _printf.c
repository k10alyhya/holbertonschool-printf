#include "main.h"
#include <stddef.h>

/**
 * handle_specifier - handles a format specifier
 * @specifier: format specifier
 * @args: variadic arguments
 *
 * Return: number of characters printed
 */
int handle_specifier(char specifier, va_list args)
{
	format_t options[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'\0', NULL}
	};
	int i;

	i = 0;
	while (options[i].specifier != '\0')
	{
		if (options[i].specifier == specifier)
			return (options[i].f(args));
		i++;
	}

	return (0);
}

/**
 * _printf - produces output according to a format
 * @format: format string
 *
 * Return: number of characters printed
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i;
	int count;

	i = 0;
	count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			count += handle_specifier(format[i], args);
		}
		else
		{
			_putchar(format[i]);
			count++;
		}
		i++;
	}

	va_end(args);

	return (count);
}

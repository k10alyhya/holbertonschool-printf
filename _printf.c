#include "main.h"
#include <stddef.h>

/**
 * handle_specifier - handles a format specifier
 * @specifier: format specifier
 * @args: variadic arguments
 *
 * Return: number of characters printed, or -1 if unsupported
 */
int handle_specifier(char specifier, va_list args)
{
	format_t options[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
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

	return (-1);
}

/**
 * handle_percent - handles a percent conversion
 * @format: format string
 * @i: current position in format
 * @args: variadic arguments
 *
 * Return: number of characters printed, or -1 on error
 */
static int handle_percent(const char *format, int *i, va_list args)
{
	int printed;

	if (format[*i + 1] == '\0')
		return (-1);

	(*i)++;
	printed = handle_specifier(format[*i], args);

	if (printed == -1)
	{
		_putchar('%');
		_putchar(format[*i]);
		return (2);
	}

	return (printed);
}

/**
 * _printf - produces output according to a format
 * @format: format string
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i;
	int count;
	int printed;

	if (format == NULL)
		return (-1);

	i = 0;
	count = 0;
	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			printed = handle_percent(format, &i, args);
			if (printed == -1)
			{
				va_end(args);
				return (-1);
			}
			count += printed;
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

#include "main.h"
#include <stdarg.h>
#include <stddef.h>

/**
 * _printf - Produces output according to a format.
 * @format: A character string containing format specifiers.
 *
 * Return: The number of characters printed (currently 0).
 */
int _printf(const char *format, ...)
{
	fmt_t options[] = {
		{'c', print_char},
		{'s', print_string},
		{'\0', NULL}
	};
	va_list args;
	int i = 0, j;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0') {
		if (format[i] == '%') {
			i++;
			j = 0;
			while (options[j].type != '\0') {
				if (options[j].type == format[i]) {
					options[j].f(args);
					break;
				}
				j++;
			}
		} else {
			_putchar(format[i]);
		}
		i++;
	}
	va_end(args);

	return (0);
}

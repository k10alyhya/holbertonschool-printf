#include "main.h"

/**
 * print_int - prints a signed integer for %d and %i
 * @args: variadic arguments list
 *
 * Return: number of characters printed
 */
int print_int(va_list args)
{
	int n;
	unsigned int num;
	int count;
	int div;

	n = va_arg(args, int);
	count = 0;

	if (n < 0)
	{
		_putchar('-');
		count++;
		num = (unsigned int)(-n);
	}
	else
	{
		num = (unsigned int)n;
	}

	div = 1;
	while (num / div > 9)
		div *= 10;

	while (div != 0)
	{
		_putchar('0' + (num / div));
		count++;
		num %= div;
		div /= 10;
	}

	return (count);
}

#include "main.h"
#include <stddef.h> /* من أجل التعرف على كلمة NULL */

/**
 * print_string - Prints a string
 * @args: va_list containing the string to print
 * 
 * Return: Number of characters printed
 */
int print_string(va_list args)
{
    int i = 0;
    char *str = va_arg(args, char *);

    if (str == NULL)
    {
        str = "(null)";
    }

    while (str[i] != '\0')
    {
        _putchar(str[i]);
        i++;
    }

    return (i);
}
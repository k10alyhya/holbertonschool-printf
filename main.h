#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

typedef struct format
{
    char *specifier;
    int (*f)(va_list);
} format_t;
/*هذي الدالة بتساعدنا على الطباعه*/
int _putchar(char c);
int _printf(const char *format, ...);

/* هنا الدوال المختصه شغل خالد عشان نقدر نتعامل مع كل متغير*/
int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);

#endif
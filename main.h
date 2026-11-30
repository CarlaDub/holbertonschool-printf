#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>
#include <stddef.h>
int _printf(const char *format, ...);
int _putchar(char c);
/**
 * struct specifier - associates a format specifier with a print function
 * @spec: format specifier character
 * @f: pointer to the function that prints the corresponding type
 */
typedef struct specifier
{
	char spec;
	int (*f)(va_list);
} spec_t;
int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_nums(va_list args);
int (*get_print_func(char s))(va_list);
#endif

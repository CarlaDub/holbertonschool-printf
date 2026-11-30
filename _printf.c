#include "main.h"

/**
 * _printf - produces output according to a format
 * @format: character string containing format directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	int (*func)(va_list);
	int i, count = 0;
	va_list args;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
		{
			_putchar(format[i]);
			count++;
			continue;
		}
		if (format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}
		func = get_print_func(format[++i]);
		if (func != NULL)
			count += func(args);
		else
		{
			_putchar('%');
			_putchar(format[i]);
			count += 2;
		}
	}
	va_end(args);
	return (count);
}


#include "main.h"

/**
 * get_print_func - selects the function to print a format specifier
 * @s: format specifier character
 *
 * Return: pointer to the matching print function, or NULL if not found
 */
int (*get_print_func(char s))(va_list)
{
	int i = 0;
	spec_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_nums},
		{'i', print_nums},
		{'\0', NULL}
	};

	while (specs[i].spec != '\0')
	{
		if (specs[i].spec == s)
			return (specs[i].f);
		i++;
	}

	return (NULL);
}

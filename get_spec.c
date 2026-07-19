#include "main.h"

/**
 * get_spec - finds the handler for a conversion specifier
 * @c: the specifier character
 *
 * Return: pointer to the handler function, or NULL if unknown
 */
int (*get_spec(char c))(va_list *ap)
{
	spec_t specs[] = {
		{'c', print_c},
		{'s', print_s},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'b', print_b},
		{'u', print_u},
		{'o', print_o},
		{'x', print_x},
		{'X', print_X},
		{'p', print_p},
		{'S', print_S},
		{'r', print_r},
		{'R', print_R},
		{'\0', NULL}
	};
	int i;

	for (i = 0; specs[i].c != '\0'; i++)
	{
		if (specs[i].c == c)
			return (specs[i].f);
	}
	return (NULL);
}

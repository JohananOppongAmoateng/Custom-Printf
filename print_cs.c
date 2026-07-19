#include "main.h"

/**
 * print_c - prints a character from a variadic argument
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_c(va_list *ap)
{
	char c;

	c = (char)va_arg(*ap, int);
	if (_putchar(c) == -1)
		return (-1);
	return (1);
}

/**
 * print_s - prints a string from a variadic argument
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_s(va_list *ap)
{
	char *s;
	int i, count;

	s = va_arg(*ap, char *);
	if (s == NULL)
		s = "(null)";
	count = 0;
	for (i = 0; s[i] != '\0'; i++)
	{
		if (_putchar(s[i]) == -1)
			return (-1);
		count++;
	}
	return (count);
}

/**
 * print_percent - prints a literal percent sign
 * @ap: pointer to the va_list (unused)
 *
 * Return: 1 on success, or -1 on error
 */
int print_percent(va_list *ap)
{
	(void)ap;
	if (_putchar('%') == -1)
		return (-1);
	return (1);
}

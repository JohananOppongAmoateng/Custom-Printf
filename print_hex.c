#include "main.h"

/**
 * print_x - prints an unsigned int in lowercase hex (%x)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_x(va_list *ap)
{
	unsigned int n;

	n = va_arg(*ap, unsigned int);
	return (print_number_base(n, 16, "0123456789abcdef"));
}

/**
 * print_X - prints an unsigned int in uppercase hex (%X)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_X(va_list *ap)
{
	unsigned int n;

	n = va_arg(*ap, unsigned int);
	return (print_number_base(n, 16, "0123456789ABCDEF"));
}

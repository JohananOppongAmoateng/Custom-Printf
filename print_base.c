#include "main.h"

/**
 * print_number_base - prints an unsigned number in a given base
 * @n: the number to print
 * @base: the numeric base (2, 8, 10, 16, ...)
 * @digits: digit character set for the base
 *
 * Return: number of characters printed, or -1 on error
 */
int print_number_base(unsigned long n, unsigned int base, const char *digits)
{
	int count = 0, ret;

	if (n / base)
	{
		ret = print_number_base(n / base, base, digits);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	if (_putchar(digits[n % base]) == -1)
		return (-1);
	return (count + 1);
}

/**
 * print_b - prints an unsigned int in binary (%b)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_b(va_list *ap)
{
	unsigned int n;

	n = va_arg(*ap, unsigned int);
	return (print_number_base(n, 2, "01"));
}

/**
 * print_u - prints an unsigned decimal integer (%u)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_u(va_list *ap)
{
	unsigned int n;

	n = va_arg(*ap, unsigned int);
	return (print_number_base(n, 10, "0123456789"));
}

/**
 * print_o - prints an unsigned octal integer (%o)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_o(va_list *ap)
{
	unsigned int n;

	n = va_arg(*ap, unsigned int);
	return (print_number_base(n, 8, "01234567"));
}

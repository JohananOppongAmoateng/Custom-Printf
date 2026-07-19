#include "main.h"

/**
 * print_int_digits - recursively prints digits of an unsigned long
 * @n: the number to print
 *
 * Return: number of characters printed, or -1 on error
 */
static int print_int_digits(unsigned long n)
{
	int count = 0, ret;

	if (n / 10)
	{
		ret = print_int_digits(n / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	if (_putchar((char)('0' + (n % 10))) == -1)
		return (-1);
	return (count + 1);
}

/**
 * print_int - prints a signed integer (%d / %i)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_int(va_list *ap)
{
	int n, count = 0, ret;
	unsigned long num;

	n = va_arg(*ap, int);
	if (n < 0)
	{
		if (_putchar('-') == -1)
			return (-1);
		count++;
		num = (unsigned long)(-(long)n);
	}
	else
		num = (unsigned long)n;
	ret = print_int_digits(num);
	if (ret == -1)
		return (-1);
	return (count + ret);
}

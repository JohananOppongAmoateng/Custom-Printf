#include "main.h"

/**
 * print_p - prints a pointer address in hex (%p)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_p(va_list *ap)
{
	void *ptr;
	unsigned long addr;
	int count = 0, ret;

	ptr = va_arg(*ap, void *);
	if (ptr == NULL)
	{
		/* glibc prints (nil) for NULL pointers */
		if (_putchar('(') == -1 || _putchar('n') == -1 ||
		    _putchar('i') == -1 || _putchar('l') == -1 ||
		    _putchar(')') == -1)
			return (-1);
		return (5);
	}
	addr = (unsigned long)ptr;
	if (_putchar('0') == -1 || _putchar('x') == -1)
		return (-1);
	count = 2;
	ret = print_number_base(addr, 16, "0123456789abcdef");
	if (ret == -1)
		return (-1);
	return (count + ret);
}

/**
 * print_S - prints a string with non-printables as \xHH (%S)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_S(va_list *ap)
{
	char *s;
	int i, count = 0;
	unsigned char c;
	char hex[] = "0123456789ABCDEF";

	s = va_arg(*ap, char *);
	if (s == NULL)
		s = "(null)";
	for (i = 0; s[i] != '\0'; i++)
	{
		c = (unsigned char)s[i];
		if (c < 32 || c >= 127)
		{
			if (_putchar('\\') == -1 || _putchar('x') == -1 ||
			    _putchar(hex[c / 16]) == -1 ||
			    _putchar(hex[c % 16]) == -1)
				return (-1);
			count += 4;
		}
		else
		{
			if (_putchar(s[i]) == -1)
				return (-1);
			count++;
		}
	}
	return (count);
}

/**
 * print_r - prints a string in reverse (%r)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_r(va_list *ap)
{
	char *s;
	int len, i, count = 0;

	s = va_arg(*ap, char *);
	if (s == NULL)
		s = "(null)";
	for (len = 0; s[len] != '\0'; len++)
		;
	for (i = len - 1; i >= 0; i--)
	{
		if (_putchar(s[i]) == -1)
			return (-1);
		count++;
	}
	return (count);
}

/**
 * print_R - prints a string encoded with ROT13 (%R)
 * @ap: pointer to the va_list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_R(va_list *ap)
{
	char *s;
	int i, count = 0;
	char c;

	s = va_arg(*ap, char *);
	if (s == NULL)
		s = "(null)";
	for (i = 0; s[i] != '\0'; i++)
	{
		c = s[i];
		if (c >= 'a' && c <= 'z')
			c = ((c - 'a' + 13) % 26) + 'a';
		else if (c >= 'A' && c <= 'Z')
			c = ((c - 'A' + 13) % 26) + 'A';
		if (_putchar(c) == -1)
			return (-1);
		count++;
	}
	return (count);
}

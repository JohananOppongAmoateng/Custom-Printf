#include "main.h"

/**
 * _printf - produces output according to a format
 * @format: format string with optional conversion specifiers
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list ap;
	int i, count, printed;
	int (*handler)(va_list *ap);

	if (format == NULL)
		return (-1);

	va_start(ap, format);
	count = 0;
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
		{
			if (_putchar(format[i]) == -1)
			{
				va_end(ap);
				return (-1);
			}
			count++;
			continue;
		}
		i++;
		if (format[i] == '\0')
		{
			va_end(ap);
			return (-1);
		}
		handler = get_spec(format[i]);
		if (handler != NULL)
		{
			printed = handler(&ap);
			if (printed == -1)
			{
				va_end(ap);
				return (-1);
			}
			count += printed;
		}
		else
		{
			if (_putchar('%') == -1 || _putchar(format[i]) == -1)
			{
				va_end(ap);
				return (-1);
			}
			count += 2;
		}
	}
	va_end(ap);
	return (count);
}

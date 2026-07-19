#include <limits.h>
#include <stdio.h>
#include "../main.h"

/**
 * main - Extra local checks beyond the ALX sample main
 *
 * Return: Always 0
 */
int main(void)
{
	int len;

	_printf("Binary:[%b]\n", 98);
	_printf("INT_MIN:[%d]\n", INT_MIN);
	printf("INT_MIN:[%d]\n", INT_MIN);
	fflush(stdout);

	_printf("Null string:[%s]\n", (char *)NULL);
	_printf("Null ptr:[%p]\n", (void *)NULL);
	_printf("Custom S:[%S]\n", "Best\nSchool");
	_printf("Reverse:[%r]\n", "Holberton");
	_printf("ROT13:[%R]\n", "Holberton");

	len = _printf("");
	_printf("Empty format length: %d\n", len);
	_printf("Null format return: %d\n", _printf(NULL));

	return (0);
}

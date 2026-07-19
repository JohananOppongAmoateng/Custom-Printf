#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>

/**
 * struct spec - maps a conversion specifier to its handler
 * @c: the specifier character
 * @f: pointer to the handler function
 */
typedef struct spec
{
	char c;
	int (*f)(va_list *ap);
} spec_t;

int _putchar(char c);
int _printf(const char *format, ...);
int (*get_spec(char c))(va_list *ap);

int print_c(va_list *ap);
int print_s(va_list *ap);
int print_percent(va_list *ap);
int print_int(va_list *ap);

int print_number_base(unsigned long n, unsigned int base, const char *digits);
int print_b(va_list *ap);
int print_u(va_list *ap);
int print_o(va_list *ap);
int print_x(va_list *ap);
int print_X(va_list *ap);

int print_p(va_list *ap);
int print_S(va_list *ap);
int print_r(va_list *ap);
int print_R(va_list *ap);

#endif /* MAIN_H */

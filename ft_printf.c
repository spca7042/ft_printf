/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: seralves <seralves@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 20:12:58 by seralves          #+#    #+#             */
/*   Updated: 2025/05/23 15:52:04 by seralves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Program name: libftprintf.a
Turn in files: Makefile, *.h, *\*.h, *.c, *\*.c
Makefile: NAME, all, clean, fclean, re
External functs.: malloc, free, write, 
va_start, va_arg, va_copy, va_end
Libft authorized: Yes
Description Write a library that contains ft_printf(), a function that will 
mimic the original printf()

You have to recode the printf() function from libc.
The prototype of ft_printf() is:
int ft_printf(const char *, ...);
Here are the requirements:
• Do not implement the original printf()’s buffer management.
• Your function has to handle the following conversions: cspdiuxX%
• Your implementation will be evaluated against the behavior of the original 
printf().
• You must use the command ar to create your library.
The use of the libtool command is strictly forbidden.
• libftprintf.a must be created at the root of your repository
*/

#include "ft_printf.h"

int	print_dec(long int nbr)
{
	size_t	count;

	count = 0;
	if (nbr < 0)
	{
		count += print_char('-');
		nbr = -nbr;
		count += print_dec(nbr);
		return (count);
	}
	else if (nbr < 10)
		return (print_char(nbr + 48));
	else
	{
		count = print_dec(nbr / 10);
		count += print_dec(nbr % 10);
		return (count);
	}
	return (count);
}

static int	check_ptr(va_list ap)
{
	unsigned long int	ptr;
	size_t				count;

	ptr = va_arg(ap, unsigned long int);
	if (!ptr)
		return (print_str("(nil)"));
	count = 0;
	count += print_str("0x");
	count += print_ptr(ptr);
	return (count);
}

static int	print_format(char specifier, va_list ap)
{
	size_t	count;

	if (!specifier || !ap)
		return (0);
	count = 0;
	if (specifier == 'c')
		count += print_char(va_arg(ap, int));
	else if (specifier == 's')
		count += print_str(va_arg(ap, char *));
	else if (specifier == 'p')
		count += check_ptr(ap);
	else if (specifier == 'd' || specifier == 'i')
		count += print_dec(va_arg(ap, int));
	else if (specifier == 'u')
		count += print_dec(va_arg(ap, unsigned int));
	else if (specifier == 'x')
		count += print_hex(va_arg(ap, unsigned int));
	else if (specifier == 'X')
		count += print_hex_upcase(va_arg(ap, unsigned int));
	else if (specifier == '%')
		count += print_char('%');
	else
		count += write(1, &specifier, 1);
	return (count);
}

static int	check_format(const char *format_str, size_t i)
{
	if (!format_str[i] || format_str[i] == '\0'
		|| (format_str[i] != 'c' && format_str[i] != 's'
			&& format_str[i] != 'p' && format_str[i] != 'd'
			&& format_str[i] != 'i' && format_str[i] != 'u'
			&& format_str[i] != 'x' && format_str[i] != 'X'
			&& format_str[i] != '%'))
		return (0);
	else
		return (1);
}

int	ft_printf(const char *format_str, ...)
{
	va_list	ap;
	size_t	count;
	size_t	i;

	if (!format_str)
		return (-1);
	va_start (ap, format_str);
	count = 0;
	i = -1;
	while (format_str[++i] != '\0')
	{
		if (format_str[i] == '%')
		{
			if (!(check_format(format_str, ++i)))
			{
				va_end (ap);
				return (-1);
			}
			count += print_format(format_str[i], ap);
		}
		else
			count += write(1, &format_str[i], 1);
	}
	va_end (ap);
	return (count);
}
/*
#include <stdio.h>

int	main(void)
{
	size_t	count;
	char 	*ptr = "teste";

	count = ft_printf("%", 55);
	ft_printf("Os caracteres escritos sao %d\n", (int)count);
	count = printf("%", 55);
	printf("Os caracteres escritos sao %d\n", (int)count);	
	count = ft_printf("ft_printf: Char %c String %s %\n", 'T', "teste");
	ft_printf("Os caracteres escritos sao %d", (int)count);
	count = printf("printf   : Char %c String %s %\n", 'T', "teste");
	printf("Os caracteres escritos sao %d\n", (int)count);
	count = ft_printf("Pointer %p\n", ptr);
	ft_printf("Os caracteres escritos sao %d\n", (int)count);
	count = printf("Pointer %p\n", ptr);
	printf("Os caracteres escritos sao %d\n", (int)count);
	count = ft_printf("Dec %d Int %i Uns_int %u\n", -42, 42, 42);
	ft_printf("Os caracteres escritos sao %d\n", (int)count);
	count = printf("Dec %d Int %i Uns_int %u\n", -42, 42, 42);
	printf("Os caracteres escritos sao %d\n", (int)count);
	count = ft_printf("hex %x HEX %X Perc %%\n", 42, 42);
	ft_printf("Os caracteres escritos sao %d\n", (int)count);
	count = printf("hex %x HEX %X Perc %%\n", 42, 42);
	printf("Os caracteres escritos sao %d\n", (int)count);
	return (0);
}
*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: seralves <seralves@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/22 20:11:06 by seralves          #+#    #+#             */
/*   Updated: 2025/05/23 15:52:32 by seralves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(int c)
{
	write(1, &c, 1);
	return (1);
}

int	print_str(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
	{
		write (1, "(null)", 6);
		return (6);
	}
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

int	print_ptr(unsigned long int hx_nbr)
{
	size_t	count;
	char	*hex_digits;

	count = 0;
	hex_digits = "0123456789abcdef";
	if (hx_nbr < 16)
		return (print_char(hex_digits[hx_nbr]));
	else
	{
		count = print_ptr(hx_nbr / 16);
		count += print_ptr(hx_nbr % 16);
		return (count);
	}
	return (count);
}

int	print_hex(unsigned int hx_nbr)
{
	size_t	count;
	char	*hex_digits;

	count = 0;
	hex_digits = "0123456789abcdef";
	if (hx_nbr < 16)
		return (print_char(hex_digits[hx_nbr]));
	else
	{
		count = print_hex(hx_nbr / 16);
		count += print_hex(hx_nbr % 16);
		return (count);
	}
	return (count);
}

int	print_hex_upcase(unsigned int hx_nbr)
{
	size_t	count;
	char	*hex_digits;

	count = 0;
	hex_digits = "0123456789ABCDEF";
	if (hx_nbr < 16)
		return (print_char(hex_digits[hx_nbr]));
	else
	{
		count = print_hex_upcase(hx_nbr / 16);
		count += print_hex_upcase(hx_nbr % 16);
		return (count);
	}
	return (count);
}

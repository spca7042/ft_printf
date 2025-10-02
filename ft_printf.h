/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: seralves <seralves@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 19:32:36 by seralves          #+#    #+#             */
/*   Updated: 2025/05/23 15:52:16 by seralves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);

int	print_char(int c);
int	print_str(char *str);
int	print_ptr(unsigned long int hx_nbr);
int	print_hex(unsigned int hx_nbr);
int	print_hex_upcase(unsigned int hx_nbr);
int	print_dec(long int nbr);

#endif

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: seralves <seralves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/23 15:37:11 by seralves          #+#    #+#             */
/*   Updated: 2025/05/23 15:45:28 by seralves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <stdio.h>

int	main(void)
{
	void *testptr;
	int count;
	count = ft_printf ("c:%c s:%s p:%p d:%d i:%i u:%u 0x:%x 0X:%X %% \n",
			  'a', "teststring", testptr, 42, -42, 42, 42, 42); 
	ft_printf ("caracteres: %d\n", count);

	count = printf ("c:%c s:%s p:%p d:%d i:%i u:%u 0x:%x 0X:%X %% \n",
			  'a', "teststring", testptr, 42, -42, 42, 42, 42); 
	ft_printf ("caracteres: %d\n", count);

	ft_printf("\nPositive and negative unsigned int (u):\n");
	count = ft_printf ("42: %u ; -42: %u\n", 42, -42); 
	ft_printf ("caracteres: %d\n", count);
	count = printf ("42: %u ; -42: %u\n", 42, -42); 
	printf ("caracteres: %d\n", count);

	ft_printf("\nNULL strings [should return (null)] and pointers (nil):\n");
	count = ft_printf ("s %s p %p\n", NULL, NULL); 
	ft_printf ("caracteres: %d\n", count);
	count = printf ("s %s p %p\n", NULL, NULL); 
	printf ("caracteres: %d\n", count);

	ft_printf("\nUndefined case: single %%\n");
	count = ft_printf("%", 55);
	ft_printf("Os caracteres escritos sao %d\n", (int)count);
	count = printf("%", 55);
	printf("Os caracteres escritos sao %d\n", (int)count);	
	return (0);
}
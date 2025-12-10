/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayteyssi <ayteyssi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 19:44:57 by ayteyssi          #+#    #+#             */
/*   Updated: 2025/12/10 14:02:16 by ayteyssi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char *str, ...)
{
	int		res;
	int		i;
	va_list	args;

	if (str == NULL)
		return (-1);
	i = 0;
	res = 0;
	va_start(args, str);
	while (str[i] != '\0')
	{
		//if ()
		i++;
	}
	va_end(args);
	return (res);
}

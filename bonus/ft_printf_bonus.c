/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayteyssi <ayteyssi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 18:42:04 by ayteyssi          #+#    #+#             */
/*   Updated: 2025/12/10 18:42:10 by ayteyssi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_print(const char *str, va_list args)
{
	int		i;
	char	flag[2];

	i = 0;
	flag[1] = '\0';
	while (str[i] != '\0')
	{
		
		i++;
	}
	
}

int ft_printf(const char *str, ...)
{
	int		res;
	va_list	args;

	if (str == NULL)
		return (-1);
	res = 0;
	va_start(args, str);
	res = ft_print(str, args);
	va_end(args);
	return (res);
}

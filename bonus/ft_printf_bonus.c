/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayteyssi <ayteyssi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 19:44:57 by ayteyssi          #+#    #+#             */
/*   Updated: 2025/12/12 11:06:36 by ayteyssi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	print_arg(const char *conv, va_list args)
{
	if (*conv == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (*conv == 's')
		return (manage_str(args));
	if (*conv == 'p')
		return (manage_pointer(args));
	if (*conv == 'd' || *conv == 'i')
		return (manage_int(args, conv - 1));
	if (*conv == 'u')
		return (ft_putnbr_base(va_arg(args, unsigned int), "0123456789"));
	if (*conv == 'x' || *conv == 'X')
		return (manage_hexa(args, conv - 1));
	if (*conv == '%')
		return (ft_putchar('%'));
	return (0);
}

static int	ft_output(const char *str, va_list args)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			i++;
			if (str[i] == ' ' || str[i] == '+' || str[i] == '#')
				i++;
			count += print_arg(&str[i], args);
		}
		else
			count += ft_putchar(str[i]);
		i++;
	}
	return (count);
}

int	ft_printf(const char *str, ...)
{
	int		count;
	va_list	args;

	if (str == NULL)
		return (-1);
	count = 0;
	va_start(args, str);
	count = ft_output(str, args);
	va_end(args);
	return (count);
}

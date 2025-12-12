/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayteyssi <ayteyssi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 19:37:03 by ayteyssi          #+#    #+#             */
/*   Updated: 2025/12/12 15:32:51 by ayteyssi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	manage_pointer(va_list args)
{
	void	*pointer;
	int		count;

	pointer = va_arg(args, void *);
	if (pointer == NULL)
		return (ft_putstr("(nil)"));
	count = ft_putstr("0x");
	count += ft_putnbr_base((__int128_t)pointer, "0123456789abcdef");
	return (count);
}

int	manage_str(va_list args)
{
	char	*str;

	str = va_arg(args, char *);
	if (str == NULL)
		return (ft_putstr("(null)"));
	return (ft_putstr(str));
}

int	manage_hexa(va_list args, const char *flags)
{
	unsigned int	nbr;
	int				count;

	nbr = va_arg(args, unsigned int);
	count = 0;
	if (*flags == '#' && nbr > 0)
	{
		flags++;
		if (*flags == 'x')
			count += ft_putstr("0x");
		else
			count += ft_putstr("0X");
	}
	else
		flags++;
	if (*flags == 'x')
		count += ft_putnbr_base(nbr, "0123456789abcdef");
	else
		count += ft_putnbr_base(nbr, "0123456789ABCDEF");
	return (count);
}

int	manage_int(va_list args, const char *flags)
{
	int	nbr;
	int	count;

	nbr = va_arg(args, int);
	count = 0;
	if (nbr >= 0)
	{
		if (*flags == ' ')
			count += ft_putchar(' ');
		else if (*flags == '+')
			count += ft_putchar('+');
	}
	count += ft_putnbr_base(nbr, "0123456789");
	return (count);
}

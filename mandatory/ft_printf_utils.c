/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayteyssi <ayteyssi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 19:37:03 by ayteyssi          #+#    #+#             */
/*   Updated: 2025/12/11 12:55:04 by ayteyssi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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

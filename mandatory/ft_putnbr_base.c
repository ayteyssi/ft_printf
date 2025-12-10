/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayteyssi <ayteyssi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 18:27:57 by ayteyssi          #+#    #+#             */
/*   Updated: 2025/12/10 15:17:26 by ayteyssi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(long int nbr, const char *base)
{
	int	sign;
	int	count;
	int	len_base;

	count = 0;
	sign = 1;
	len_base = ft_strlen(base);
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr *= -1;
		count++;
		sign *= -1;
	}
	if (nbr > len_base - 1)
		count += ft_putnbr_base(nbr / len_base, base);
	write(1, &base[nbr % len_base], 1);
	return (count + 1);
}

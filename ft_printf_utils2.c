/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouzel <yabouzel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 05:26:56 by yabouzel          #+#    #+#             */
/*   Updated: 2025/11/30 16:08:40 by yabouzel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hexa(unsigned int nb, int signal)
{
	char	*stru;
	char	*strl;
	int		i;
	int		tmp;

	tmp = 0;
	stru = "0123456789ABCDEF";
	strl = "0123456789abcdef";
	i = 0;
	if (nb >= 16)
		i += ft_hexa(nb / 16, signal);
	if (tmp > i)
		return (-1);
	tmp = i;
	if (signal > 0)
		i += write (1, &stru[nb % 16], 1);
	else if (signal < 0)
		i += write (1, &strl[nb % 16], 1);
	if (tmp > i)
		return (-1);
	return (i);
}

static int	ft_hexaadrs(unsigned long nb)
{
	char	*str;
	int		i;
	int		tmp;

	str = "0123456789abcdef";
	i = 0;
	tmp = i;
	if (nb >= 16)
		i += ft_hexaadrs(nb / 16);
	if (tmp > i)
		return (-1);
	tmp = i;
	i += write (1, &str[nb % 16], 1);
	if (tmp > i)
		return (-1);
	return (i);
}

int	ft_address(void *nb)
{
	int					cnt;
	int					tmp;
	unsigned long		adrs;

	cnt = 0;
	tmp = cnt;
	if (!nb)
	{
		cnt += write (1, "(nil)", 5);
		if (tmp > cnt)
			return (-1);
		return (cnt);
	}
	adrs = (unsigned long)nb;
	cnt += write (1, "0x", 2);
	if (tmp > cnt)
		return (-1);
	cnt += tmp;
	cnt += ft_hexaadrs(adrs);
	if (tmp > cnt)
		return (-1);
	return (cnt);
}

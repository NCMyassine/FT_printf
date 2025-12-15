/* ************************************************************************** */
/*                                                                        */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouzel <yabouzel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 05:42:16 by yabouzel          #+#    #+#             */
/*   Updated: 2025/11/21 05:39:58 by yabouzel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	count(int n, int sign)
{
	int	i;

	i = 0;
	if (sign == -1)
	{
		if (n <= 0)
			i++;
	}
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		if (0 > write (1, "-", 1))
			return (-1);
		nb *= -1;
	}
	if (nb > 9)
	{
		if (0 > ft_putnbr(nb / 10))
			return (-1);
		if (0 > ft_putchar(nb % 10 + 48))
			return (-1);
	}
	else
	{
		if (0 > ft_putchar (nb + 48))
			return (-1);
	}
	return (count(n, -1));
}

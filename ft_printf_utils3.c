/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils3.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouzel <yabouzel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 05:54:57 by yabouzel          #+#    #+#             */
/*   Updated: 2025/11/28 15:33:59 by yabouzel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(const char c)
{
	if (0 > write(1, &c, 1))
		return (-1);
	return (1);
}

int	ft_putstr(const char *str)
{
	int	i;
	int	check;
	int	tmp;

	i = 0;
	check = 0;
	if (!str)
	{
		check = write(1, "(null)", 6);
		if (check < 0)
			return (-1);
		return (check);
	}
	while (str[i])
	{
		tmp = check;
		check += write(1, &str[i], 1);
		if (check < tmp)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_putnbru(unsigned int n)
{
	unsigned long	nb;
	int				tmp;
	int				count;

	count = 0;
	nb = n;
	if (nb > 9)
	{
		tmp = count;
		count += ft_putnbru(nb / 10);
		if (tmp > count)
			return (-1);
		tmp = count;
		count += ft_putchar(nb % 10 + 48);
		if (tmp > count)
			return (-1);
	}
	else
	{
		tmp = count;
		count += ft_putchar(nb + 48);
		if (tmp > count)
			return (-1);
	}
	return (count);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouzel <yabouzel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 02:16:10 by yabouzel          #+#    #+#             */
/*   Updated: 2025/11/30 16:04:13 by yabouzel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	writer(const char *str, va_list args)
{
	int	i;

	i = 0;
	str++;
	if (*str == 'd' || *str == 'i')
		i = ft_putnbr(va_arg(args, int));
	else if (*str == 'c')
		i = ft_putchar(va_arg(args, int));
	else if (*str == 's')
		i = ft_putstr(va_arg(args, char *));
	else if (*str == 'u')
		i = ft_putnbru(va_arg(args, unsigned int));
	else if (*str == 'x')
		i = ft_hexa(va_arg(args, unsigned int), -1);
	else if (*str == 'X')
		i = ft_hexa(va_arg(args, unsigned int), 1);
	else if (*str == 'p')
		i = ft_address(va_arg(args, void *));
	else if (*str == '%')
		i = write(1, "%%", 1);
	else if (*str == '\0')
		return (-1);
	return (i);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		n;
	int		tmp;

	va_start(args, str);
	n = 0;
	i = 0;
	if (!str)
		return (-1);
	while (str[i] != '\0')
	{
		tmp = n;
		if (str[i] == '%')
			n += writer(&str[i++], args);
		else
			n += write(1, &str[i], 1);
		i++;
		if (tmp > n)
			return (-1);
	}
	va_end(args);
	return (n);
}

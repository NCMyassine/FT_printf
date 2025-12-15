/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabouzel <yabouzel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 05:14:26 by yabouzel          #+#    #+#             */
/*   Updated: 2025/11/21 06:13:22 by yabouzel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_putnbr(int n);
int	ft_putstr(const char *str);
int	ft_putchar(const char c);
int	ft_hexa(unsigned int nb, int signal);
int	ft_address(void *nb);
int	ft_printf(const char *str, ...);
int	ft_putnbru(unsigned int n);

#endif

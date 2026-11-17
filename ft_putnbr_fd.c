/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 18:22:24 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 18:42:06 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	char	digit;

	nb = n;
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb *= -1;
	}
	if (nb >= 10)
	{
		ft_putnbr_fd(nb / 10, fd);
		digit = (nb % 10) + '0';
		ft_putchar_fd(digit, fd);
	}
	if (nb <= 9)
		ft_putchar_fd(digit = (nb % 10) + '0', fd);
}
/*
int	main(void)
{
	ft_putnbr_fd(-2147483648, 1);
 	ft_putchar_fd('\n', 1);
 	ft_putnbr_fd(2147483647, 1);
 	ft_putchar_fd('\n', 1);
 	ft_putnbr_fd(42, 1);
 	ft_putchar_fd('\n', 1);
	ft_putnbr_fd(-42, 2);
 	ft_putchar_fd('\n', 1);
 	ft_putnbr_fd(123, 1);
 	ft_putchar_fd('\n', 1);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:54:15 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/02 17:10:22 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_isdigit(int digit)
{
	if (digit >= 48 && digit <= 57)
		return (1);
	return (0);
}
/*
int	main(void)
{
	printf("%d", ft_isdigit('1'));
	printf("%d", ft_isdigit('0'));
	printf("%d", ft_isdigit('a'));
}*/

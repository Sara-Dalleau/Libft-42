/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:12:08 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/02 17:44:58 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_isalnum(int c)
{
	if ((c >= 48 && c <= 57) || (c >= 65 && c <= 90)
		|| (c >= 97 && c <= 122))
		return (1);
	return (0);
}
/*
int	main(void)
{
	printf("%d", ft_isalnum('1'));
	printf("%d", ft_isalnum('a'));
	printf("%d", ft_isalnum('Z'));
	printf("%d", ft_isalnum('0'));
	printf("%d", ft_isalnum('.'));
	printf("%d", ft_isalnum('!'));
}*/

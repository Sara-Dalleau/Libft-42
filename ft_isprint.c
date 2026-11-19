/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 13:14:17 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/19 11:12:32 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
	{
		return (1);
	}
	return (0);
}
/*
int	main(void)
{
	printf("%d", ft_isprint('\t'));
	printf("%d", ft_isprint('\n'));
	printf("%d", ft_isprint('a'));
	printf("%d", ft_isprint(65));
	printf("%d", ft_isprint(127));
}*/

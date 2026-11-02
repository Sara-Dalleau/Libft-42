/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:26:31 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/02 14:53:13 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	return (0);
}

int	main (void)
{
	printf("%d", ft_isalpha('A'));
	printf("%d", ft_isalpha('a'));
	printf("%d", ft_isalpha(1));
	printf("%d", ft_isalpha("1sa"));
	printf("%d", ft_isalpha("sa1"));
}


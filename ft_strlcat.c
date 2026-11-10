/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:40:38 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/10 18:26:05 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t destsize)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = ft_strlen(dest);
	if (j >= destsize)
		return (destsize + ft_strlen(src));
	while (src[i] && (i + j) < (destsize - 1))
	{
		dest[i + j] = src[i];
		i++;
	}
	dest[i + j] = '\0';
	return (j + ft_strlen(src));
}
/*
int	main(void)
{
	char	src[10] = "4278";
	char	dest[10] = "Sara";
	char	src2[10] = "4278";
	char	dest2[10] = "Sara";
	
	printf("strlcat : %zu\n", strlcat(dest, src, 0));
	printf("strlcat : %s\n", dest);
	printf("ft_strlcat : %zu\n", ft_strlcat(dest2, src2, 0));
	printf("ft_strlcat : %s\n", dest2);
}*/
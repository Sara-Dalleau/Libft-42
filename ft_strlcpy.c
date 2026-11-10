/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:41:09 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/10 15:33:10 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>
#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (src[i] && (i < size - 1))
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (ft_strlen(src));
}
/*
int	main(void)
{
	char	dest[10];
	char	src[10] = "abc";
	char	dest1[10];
	char	src1[10] = "abc";
	printf("ft_strlcpy : %ld\n", ft_strlcpy(dest, src, 10));
	printf("ft_strlcpy : %s\n", dest);
	printf("strlcpy : %ld\n", strlcpy(dest1, src1, 10));
	printf("strlcpy : %s\n", dest1);
}*/
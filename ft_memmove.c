/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 16:19:31 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/10 15:33:56 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = n;
	while (i > 0)
	{
		((unsigned char *)dest)[i - 1] = ((const unsigned char *)src)[i - 1];
		i--;
	}
	return (dest);
}
/*
int	main(void)
{
	char	dest[]= "istanbul";
	char	src[] = "cameroun";
	char	dest2[]= "istanbul";
	char	src2[] = "cameroun";
	printf("ft_memmove : %s\n", (unsigned char *)ft_memmove(dest, src, 4));
	printf("memmove : %s\n", (unsigned char *)memmove(dest2, src2, 4));
}*/
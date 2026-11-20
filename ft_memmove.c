/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 16:19:31 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/20 15:28:10 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (dest == src || n == 0)
		return (dest);
	if ((unsigned char *)dest > (const unsigned char *)src)
	{
		i = n;
		while (i > 0)
		{
			((unsigned char *)dest)[i - 1]
				= ((const unsigned char *)src)[i - 1];
			i--;
		}
	}
	else
	{
		i = 0;
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((const unsigned char *)src)[i];
			i++;
		}
	}
	return (dest);
}

// int	main(void)
// {
// 	char	dest[]= "istanbul";
// 	char	src[] = "cameroun";
// 	char	dest2[]= "istanbul";
// 	char	src2[] = "cameroun";
// 	printf("ft_memmove : %s\n", (unsigned char *)ft_memmove(dest, src, 4));
// 	printf("memmove : %s\n", (unsigned char *)memmove(dest2, src2, 4));
// }*/
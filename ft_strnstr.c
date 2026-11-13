/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:14:09 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/13 17:51:10 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (i < len && big[i])
	{
		while ((big[i] && little[j]) && big[i + j] == little[j])
		{
			i++;
			j++;
		}
		i++;
		return ((char *)&big[i]);
	}
	return (0);
}

int	main(void)
{
	printf("ft_strnstr : %s\n", ft_strnstr("Hello cava ? ", "Hello", 15));
	//printf("strnstr : %s\n", strnstr("Hello cava ? ", "Hello", 15));
}

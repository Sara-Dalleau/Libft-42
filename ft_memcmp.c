/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:23:01 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 13:08:51 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int	ft_memcmp(const void *pointeur1, const void *pointeur2, size_t size)
{
	size_t				i;
	const unsigned char	*ptr1;
	const unsigned char	*ptr2;

	i = 0;
	ptr1 = (const unsigned char *)pointeur1;
	ptr2 = (const unsigned char *)pointeur2;
	while (i < size)
	{
		if (ptr1[i] != ptr2[i])
			return (ptr1[i] - ptr2[i]);
		i++;
	}
	return (0);
}
/*
int	main(int argc, char **argv)
{
	if (argc > 0)
	{
		printf("ft_memcmp : %d\n", ft_memcmp(argv[1], argv[2], 3));
		printf("memcmp : %d\n", memcmp(argv[1], argv[2], 3));
	}
	return (0);
}*/
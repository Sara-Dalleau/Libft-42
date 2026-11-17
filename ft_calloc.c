/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:50:48 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 17:20:13 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void	*ft_calloc(size_t n, size_t size)
{
	size_t	i;
	char	*ptr;

	i = 0;
	if (size != 0 && (n > SIZE_MAX / size))
		return (NULL);
	ptr = malloc(n * size);
	if (ptr == NULL)
		return (NULL);
	while (i < (n * size))
	{
		ptr[i] = 0;
		i++;
	}
	return (ptr);
	free (ptr);
}
/*
int	main(void)
{
	printf ("ft_calloc: %p\n", ft_calloc(5, 10));
	printf ("ft_calloc: %p\n", calloc(5, 10));
}*/
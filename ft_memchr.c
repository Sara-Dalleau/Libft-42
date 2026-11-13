/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 13:16:12 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/13 13:11:31 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

void	*ft_memchr(const void *str, int c, size_t count)
{
	size_t	i;

	i = 0;
	while ((i < count) && ((unsigned char *)str)[i] != (unsigned char)c)
		i++;
	if (i < count && (((unsigned char *)str)[i] == (unsigned char)c))
		return (((unsigned char *)str + i));
	else
		return (NULL);
}
/*
int	main(void)
{
	char	*result = ft_memchr("Hello", 'l', 3);
	char	*result2 = memchr("Hello", 'l', 3);
	if (result != NULL)
		printf("ft_memchr : %s\n", result);
	if (result2 != NULL)
		printf("memchr : %s\n", result2);
	return (0);
}*/
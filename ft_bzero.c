/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:50:41 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/09 17:01:53 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <strings.h>
#include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((unsigned char *)s)[i] = 0;
		i++;
	}
}
/*
int	main(void)
{
	char	str1[] = "Sara";
	char	str2[] = "Sara";
	ft_bzero(str1, 1);
	bzero(str2, 1);
	printf("ft_bzero : %d\n", str1[2]);
	printf("bzero : %d\n", str2[2]);
}*/
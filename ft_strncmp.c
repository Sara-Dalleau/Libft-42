/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:39:01 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/11 16:35:05 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int	ft_strncmp(const char *str1, const char *str2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (str1[i] && str2[i]) && (str1[i] == str2[i]))
		i++;
	if (i == n)
		return (0);
	return ((unsigned char )str1[i] - (unsigned char)str2[i]);
}
/*
int	main(void)
{
	printf("ft_strncmp : %d\n", ft_strncmp("Hello", "Hola", 1));
	printf("strncmp : %d\n", strncmp("Hello", "Hola", 1));
}*/
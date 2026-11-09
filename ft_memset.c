/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:26:20 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/09 13:48:35 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// void *ptr pour qu'il puisse recevoir ladresse de different type d'objet, a convertir
// ptr : adresse de depart
// int value : valeur a ecrire, a convertir
// n : nbr d'octet

// *s : Sara , 3 , X  = XXXa
#include <stdio.h>
#include <stddef.h>
#include <string.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((unsigned char *)s)[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
/*
int	main(void)
{
	char	str1[] = "Sara";
	char	str2[] = "Sara";
	ft_memset(str1, 65, 2);
	memset(str2, 65, 2);
	printf("ft_memset : %s\n", str1);
	printf("memset    : %s\n", str2);
}*/
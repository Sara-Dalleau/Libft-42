/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:14:09 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 13:07:54 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <bsd/string.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if ((len == 0) && little[j])
		return (NULL);
	if (little[j] == '\0')
		return ((char *)&big[i]);
	if (len < 1)
		return (NULL);
	while (i < len && big[i])
	{
		while ((big[i] && little[j]) && big[i + j] == little[j]
			&& (i + j < len))
			j++;
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
		j = 0;
	}
	if (little[j] == '\0')
		return ((char *)&little[j]);
	return (0);
}
/*
int	main(void)
{
	char	str1[] = "aaabcabcd";
	char	strstr[] = "cd";
	printf("ft_strnstr : %s\n", ft_strnstr(str1, strstr, 8));
	printf("strnstr : %s\n", strnstr(str1, strstr, 8));
}*/
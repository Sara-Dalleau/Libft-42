/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:14:09 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/27 15:24:40 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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
	while (i < len && big[i])
	{
		while (i + j < len && big[i + j] && little[j]
			&& big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
		j = 0;
	}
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
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:18:28 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/20 15:28:35 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		k;
	char	*s2;

	i = 0;
	j = 0;
	k = ft_strlen(s1) - 1;
	s2 = malloc((ft_strlen(s1) + 1) * sizeof(char const));
	if (s2 == NULL)
		return (NULL);
	while (s1[i] && set[j])
	{
		if (s1[i] == set[j])
		{
			i++;
			j = 0;
		}
		else
			j++;
	}
	j = 0;
	while (k >= 0 && (s1[k] && set[j]))
	{
		if (s1[k] == set[j])
		{
			k--;
			j = 0;
		}
		else
			j++;
	}
	j = 0;
	while (k >= i && s1[k] && set[j])
	{
		s2[j] = s1[i];
		i++;
		j++;
	}
	s2[j] = '\0';
	return (s2);
}

// int	main(void)
// {
// 	printf("Test1 : %s\n", ft_strtrim("xxxHello Worldxxx", "x"));
// 	printf("Test2 : %s\n", ft_strtrim("xxHello xx", "x "));
// 	printf("Test3 : %s\n", ft_strtrim("abcHello Worldcba", "abc"));
// 	printf("Test4 : %s\n", ft_strtrim("  \tHello World\n  ", " \t\n"));
// 	printf("Test5 : %s\n", ft_strtrim("Hello", ""));
// 	printf("Test6 : %s\n", ft_strtrim("", "a"));
// 	printf("Test7 : %s\n", ft_strtrim("aaaaaaa", "a"));
// 	printf("Test8 : %s\n", ft_strtrim("123Hello321", "123"));
// 	printf("Test9 : %s\n", ft_strtrim("x", "x"));
// 	printf("Test0 : %s\n", ft_strtrim("x", "y"));
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:18:28 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/19 15:20:08 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	int	i;
	int	j;
	char	*s2;

	i = 0;
	j = 0;
	s2 = malloc(ft_strlen(s1) + 1 * sizeof(char const));
	if (s2 == NULL)
		return (NULL);
	while ()
	{
		
	}
	s2[i] = '\0';
	return (s2);
}

int	main(void)
{
	printf("Test1 : %s\n", ft_strtrim("xxxHello Worldxxx", "x"));
	printf("Test2 : %s\n", ft_strtrim("xxHello xx", "x "));
	printf("Test3 : %s\n", ft_strtrim("abcHello Worldcba", "abc"));
	printf("Test4 : %s\n", ft_strtrim("  \tHello World\n  ", " \t\n"));
	printf("Test5 : %s\n", ft_strtrim("Hello", ""));
	printf("Test6 : %s\n", ft_strtrim("", "a"));
	printf("Test7 : %s\n", ft_strtrim("aaaaaaa","a"));
	printf("Test8 : %s\n", ft_strtrim("123Hello321","123"));
	printf("Test9 : %s\n", ft_strtrim("x", "x"));
	printf("Test0 : %s\n", ft_strtrim("x", "y"));
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:18:28 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/23 12:32:45 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_trim_start(char const *s1, char const *set)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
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
	return (i);
}

static int	ft_trim_end(char const *s1, char const *set, int start)
{
	int	j;
	int	k;

	j = 0;
	k = (int)ft_strlen(s1) - 1;
	while (k >= start && (s1[k] && set[j]))
	{
		if (s1[k] == set[j])
		{
			k--;
			j = 0;
		}
		else
			j++;
	}
	return (k);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		k;
	char	*s2;

	j = 0;
	i = ft_trim_start(s1, set);
	k = ft_trim_end(s1, set, i);
	if (k < i)
		s2 = malloc(1);
	else
		s2 = malloc(k - i + 2);
	if (s2 == NULL)
		return (NULL);
	while (k >= i)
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
// 	printf("Test8 : %s\n", ft_strtrim("123Hel1lo321", "123"));
// 	printf("Test9 : %s\n", ft_strtrim("x", "x"));
// 	printf("Test0 : %s\n", ft_strtrim("x", "y"));
// }
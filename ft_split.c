/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:36:56 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/24 13:13:44 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	count_words(const char *str, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] != c && (i == 0 || str[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static	int	len_words(const char *str, char c)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (str[i] && str[i] != c)
	{
		len++;
		i++;
	}
	return (len);
}

static	char	**free_split(char **str, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(str[i]);
		i++;
	}
	free(str);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	char	*substr;

	int (i) = 0;
	int (j) = 0;
	str = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (str == NULL)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c)
		{
			substr = ft_substr(s, i, len_words(s + i, c));
			if (substr == NULL)
				return (free_split(str, j));
			str[j] = substr;
			i += len_words(s + i, c);
			j++;
		}
		else
			i++;
	}
	str[j] = NULL;
	return (str);
}

// int	main(void)
// {
// 	char	**tab;
// 	int		i;

// 	i = 0;
// 	tab = ft_split("sara-cava-42-iiiii ss", '-');
// 	if (tab == NULL)
// 		return (1);
// 	while (tab[i])
// 	{
// 		printf("tab[%d] = %s\n", i, tab[i]);
// 		free(tab[i]);
// 		i++;
// 	}
// 	free(tab);
// 	return (0);
// }
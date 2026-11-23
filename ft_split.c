/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:36:56 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/23 15:22:04 by sardalle         ###   ########.fr       */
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

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**str;
	char	*substr;

	i = 0;
	str = malloc((count_words(s) + 1) * sizeof(char *));
	if (str == NULL)
		return (NULL);
	while (s[i])
	{
		substr = malloc(len_word(str) * sizeof(char));
		i++;
	}
}

int	main(void)
{
	char	str[] = "sara-cava.42-iiiii";
	char	charset[] = "-";
	char	**tab;

	tab = ft_split(str, charset);
	int	i = 0;
	while (tab[i])
	{
		printf("%s\n", tab[i]);
		i++;
	}
	return (0);
}
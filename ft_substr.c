/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:25:48 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/18 14:32:37 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

char	*ft_substr_alloc(char const *s, unsigned int start, size_t len)
{
	char	*subs;

	if (len > ft_strlen(s) - start)
	{
		subs = malloc(ft_strlen(s) - start + 1 * sizeof(const char));
		if (subs == NULL)
			return (NULL);
	}
	else
	{
		subs = malloc(len + 1 * sizeof(const char));
		if (subs == NULL)
			return (NULL);
	}
	return (subs);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*subs;

	i = 0;
	if (start >= ft_strlen(s))
	{
		subs = malloc(1 * sizeof(const char));
		if (subs == NULL)
			return (NULL);
		subs[0] = '\0';
		return (subs);
	}
	subs = ft_substr_alloc (s, start, len);
	if (subs == NULL)
		return (NULL);
	while ((s[start + i]) && (i < len))
	{
		subs[i] = s[start + i];
		i++;
	}
	subs[i] = '\0';
	return (subs);
}
/*
int	main(void)
{
	printf("%s\n",ft_substr("Bonjour", 5, 10));
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:25:48 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 18:45:05 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*subs;

	i = 0;
	subs = malloc(ft_strlen(s) + 1 * sizeof(const char));
	if (subs == NULL)
		return (NULL);
	while ((s[i] && subs[start]) && (s[i + start] == subs[start])
		&& (i + start) < len)
	{
		subs[start] = s[i];
		start++;
	}
	subs[start] = '\0';
	return (subs);
	free (subs);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:27:18 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 16:47:27 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdlib.h>
#include "libft.h"
#include <stdio.h>

char	*ft_strdup(const char *s)
{
	char	*strdup;
	int		i;

	i = 0;
	strdup = malloc(ft_strlen(s) + 1 * sizeof(const char));
	if (strdup == NULL)
		return (NULL);
	while (s[i])
	{
		strdup[i] = s[i];
		i++;
	}
	strdup[i] = '\0';
	return (strdup);
	free (strdup);
}
/*
int	main (void)
{	
	printf ("ft_strdup: %s\n", ft_strdup("Hello"));
	printf ("strdup : %s\n", strdup("Hello"));
}*/
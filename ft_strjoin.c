/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:36:31 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/19 12:13:28 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*s3;
	int		i;
	int		j;

	i = 0;
	j = 0;
	s3 = malloc(ft_strlen(s1) + ft_strlen(s2) + 1 * sizeof(char const));
	if (s3 == NULL)
		return (NULL);
	while ((s1[i]))
	{
		s3[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		s3[i] = s2[j];
		i++;
		j++;
	}
	s3[i] = '\0';
	return (s3);
}
/*
int	main(void)
{
	printf ("%s\n", ft_strjoin("Hello", "42"));
	printf ("%s\n", ft_strjoin("", "Paris"));
	printf ("%s\n", ft_strjoin("Paris", ""));
	printf ("%s\n", ft_strjoin("", ""));
	printf ("%s\n", ft_strjoin("Bonjour", "Sara"));
	printf ("%s\n", ft_strjoin("abc", "abc"));
	printf ("%s\n", ft_strjoin("A\n", "B"));
}*/
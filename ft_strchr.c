/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 18:48:30 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/11 11:59:45 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strchr(const char *str, int c)
{
	int	i;

	i = 0;
	while (str[i] && (str[i] != c))
	{
		i++;
	}
	if (str[i] == c)
	{
		return ((char *)&str[i]);
	}
	else
		return (NULL);
	return ((char *)&str[i]);
}
/*
int	main(void)
{
	char	*result = ft_strchr("Hello", 'z');
	char	*result2 = strchr("Hello", 'z');
	if (result != NULL)
		printf("ft_strchr : %s\n", result);
	if (result2 != NULL)
		printf("strchr : %s\n", result);
	return (0);
}*/
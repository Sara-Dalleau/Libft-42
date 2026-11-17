/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 18:48:30 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 13:22:34 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strchr(const char *str, int c)
{
	int	i;

	i = 0;
	while (str[i] && (str[i] != (unsigned char)c))
	{
		i++;
	}
	if (str[i] == (unsigned char)c)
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
	char	*result = ft_strchr("tripouille", 't' + 256);
	char	*result2 = strchr("tripouille", 't' + 256);
	//if (result != NULL)
		printf("ft_strchr : %s\n", result);
	//if (result2 != NULL)
		printf("strchr : %s\n", result2);
	return (0);
}*/
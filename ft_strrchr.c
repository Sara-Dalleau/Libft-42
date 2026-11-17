/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:00:32 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/17 13:24:34 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int	i;

	i = ft_strlen(str);
	while (i >= 0 && (str[i] != (unsigned char)c))
		i--;
	if (i >= 0 && (str[i] == (unsigned char)c))
	{
		return ((char *)&str[i]);
	}
	else
		return (NULL);
}
/*
int	main(void)
{
	char	*result = ft_strrchr("Hellola", '\0');
	char	*result2 = strrchr("Hellola", '\0');
	if (result != NULL)
		printf("ft_strrchr : %s\n", result);
	if (result2 != NULL)
		printf("strrchr : %s\n", result2);
	return (0);
}*/
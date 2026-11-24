/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:35:55 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/24 18:08:31 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	count_digits(int nb)
{
	int		len;
	long	n;

	len = 1;
	n = nb;
	if (n < 0)
		n = n * -1;
	while (n / 10 > 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static char	*alloc_str(int nb, int i)
{
	char	*str;

	if (nb < 0)
	{
		str = malloc((i + 2) * sizeof(char));
		if (!str)
			return (NULL);
		str[i + 1] = '\0';
	}
	else
	{
		str = malloc((i + 1) * sizeof(char));
		if (!str)
			return (NULL);
		str[i] = '\0';
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;

	long (nb) = n;
	int (sign) = 1;
	int (i) = count_digits(n);
	str = alloc_str(n, i);
	if (!str)
		return (NULL);
	if (nb < 0)
	{
		nb = nb * -1;
		sign = -1;
		i++;
	}
	while ((sign == 1 && i > 0) || (sign == -1 && i > 1))
	{
		str[i - 1] = nb % 10 + '0';
		nb = nb / 10;
		i--;
	}
	if (sign < 0)
		str[0] = '-';
	return (str);
}

// int	main(void)
// {
// 	printf("%s\n", ft_itoa(-2147483647));
// 	printf("%s\n", ft_itoa(2147483647));
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:11:32 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/25 16:39:36 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	i;

	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}

// int main(void)
// {
//     t_list *lst;

//     lst = NULL;
//     printf("Liste vide : %u\n", ft_lstsize(lst));

//     ft_lstadd_front(&lst, ft_lstnew("Mario"));
//     printf("1 noeud : %u\n", ft_lstsize(lst));

//     ft_lstadd_front(&lst, ft_lstnew("Luigi"));
//     printf("2 noeuds : %u\n", ft_lstsize(lst));

//     ft_lstadd_front(&lst, ft_lstnew("Peach"));
//     printf("3 noeuds : %u\n", ft_lstsize(lst));

//     return (0);
// }
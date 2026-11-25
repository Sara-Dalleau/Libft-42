/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:24:12 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/25 16:40:45 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (0);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}

// int main(void)
// {
//     t_list *lst;
//     t_list *last;

//     lst = NULL;
//     if (ft_lstlast(lst) == NULL)
//         printf("Liste vide : NULL\n");

//     ft_lstadd_front(&lst, ft_lstnew("Mario"));
//     last = ft_lstlast(lst);
//     printf("1 noeud : %s\n", (char *)last->content);

//     ft_lstadd_front(&lst, ft_lstnew("Luigi"));
//     ft_lstadd_front(&lst, ft_lstnew("Peach"));
//     last = ft_lstlast(lst);
//     printf("3 noeuds : %s\n", (char *)last->content);

//     return (0);
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:37:17 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/27 15:13:37 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	void	*content;
	t_list	*new;
	t_list	*node;

	new = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		content = f(lst->content);
		node = ft_lstnew(content);
		if (!node)
		{
			del(content);
			ft_lstclear(&new, del);
			return (0);
		}
		ft_lstadd_back(&new, node);
		lst = lst->next;
	}
	return (new);
}

// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// void *multiply(void *content)
// {
//     int *nb;

//     nb = malloc(sizeof(int));
//     if (!nb)
//         return (NULL);
//     *nb = *(int *)content * 2;
//     return (nb);
// }

// int main(void)
// {
//     t_list  *lst;
//     t_list  *lst2;
//     t_list  *tmp;
//     int     a = 10;
//     int     b = 20;
//     int     c = 30;

//     lst = ft_lstnew(&a);
//     ft_lstadd_back(&lst, ft_lstnew(&b));
//     ft_lstadd_back(&lst, ft_lstnew(&c));

//     lst2 = ft_lstmap(lst, multiply, free);

//     printf("Liste originale :\n");
//     tmp = lst;
//     while (tmp)
//     {
//         printf("%d\n", *(int *)tmp->content);
//         tmp = tmp->next;
//     }

//     printf("Nouvelle liste :\n");
//     tmp = lst2;
//     while (tmp)
//     {
//         printf("%d\n", *(int *)tmp->content);
//         tmp = tmp->next;
//     }

//     ft_lstclear(&lst2, free);
//     while (lst)
//     {
//         tmp = lst->next;
//         free(lst);
//         lst = tmp;
//     }
//     return (0);
// }
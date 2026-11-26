/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sardalle <sardalle@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:26:27 by sardalle          #+#    #+#             */
/*   Updated: 2026/11/26 17:36:26 by sardalle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// void add_ten(void *content)
// {
//     *(int *)content += 10;
// }

// int main(void)
// {
//     t_list  *lst;
//     t_list  *tmp;
//     int     a = 10;
//     int     b = 20;
//     int     c = 30;

//     lst = ft_lstnew(&a);
//     ft_lstadd_back(&lst, ft_lstnew(&b));
//     ft_lstadd_back(&lst, ft_lstnew(&c));

//     ft_lstiter(lst, add_ten);

//     while (lst)
//     {
//         printf("%d\n", *(int *)lst->content);
//         tmp = lst->next;
//         free(lst);
//         lst = tmp;
//     }
//     return (0);
// }void add_ten(void *content)
// {
//     *(int *)content += 10;
// }

// int main(void)
// {
//     t_list  *lst;
//     t_list  *tmp;
//     int     a = 10;
//     int     b = 20;
//     int     c = 30;

//     lst = ft_lstnew(&a);
//     ft_lstadd_back(&lst, ft_lstnvoid add_ten(void *content)
// {
//     *(int *)content += 10;
// }

// int main(void)
// {
//     t_list  *lst;
//     t_list  *tmp;
//     int     a = 10;
//     int     b = 20;
//     int     c = 30;

//     lst = ft_lstnew(&a);
//     ft_lstadd_back(&lst, ft_lstnew(&b));
//     ft_lstadd_back(&lst, ft_lstnew(&c));

//     ft_lstiter(lst, add_ten);

//     while (lst)
//     {
//         printf("%d\n", *(int *)lst->content);
//         tmp = lst->next;
//         free(lst);
//         lst = tmp;
//     }
//     return (0);
// }ew(&b));
//     ft_lstadd_back(&lst, ft_lstnew(&c));

//     ft_lstiter(lst, add_ten);

//     while (lst)
//     {
//         printf("%d\n", *(int *)lst->content);
//         tmp = lst->next;
//         free(lst);
//         lst = tmp;
//     }
//     return (0);
// }
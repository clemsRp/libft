/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:40:22 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:13:04 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*begin;
	t_list	*last;

	if (!lst || !(*lst) || !del)
		return ;
	begin = *lst;
	last = *lst;
	while (last)
	{
		last = last->next;
		del(begin->content);
		free(begin);
		begin = last;
	}
	*lst = NULL;
}

/* void	del(void *elem)
{
	t_list	*tmp = elem;
	free(tmp);
}

int	main(void)
{
	t_list	*begin;
	t_list	*elem;
	t_list	*elem2;
	t_list	*elem3;
	t_list	*elem4;

	elem = ft_lstnew(ft_strdup("one"));
	elem2 = ft_lstnew(ft_strdup("two"));
	elem3 = ft_lstnew(ft_strdup("three"));
	elem4 = ft_lstnew(ft_strdup("four"));
	begin = NULL;
	ft_lstadd_front(&begin, elem4);
	ft_lstadd_front(&begin, elem3);
	ft_lstadd_front(&begin, elem2);
	ft_lstadd_front(&begin, elem);
	ft_lstadd_front(&begin, elem4);
	ft_lstclear(&begin->next, &del);
	while (begin)
	{
		__builtin_printf("%s\n", (char *)begin->content);
		begin = begin->next;
	}
	return (0);
}
 */
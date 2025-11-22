/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 14:17:51 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:52:11 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst)
		return ;
	new->next = *lst;
	*lst = new;
}

/* int	main(void)
{
	t_list	*begin;
	t_list	*elem;
	t_list	*elem2;
	t_list	*elem3;
	t_list	*elem4;

	elem = ft_lstnew("one");
	elem2 = ft_lstnew("two");
	elem3 = ft_lstnew("three");
	elem4 = ft_lstnew("four");
	begin = NULL;
	ft_lstadd_front(&begin, elem4);
	ft_lstadd_front(&begin, elem3);
	ft_lstadd_front(&begin, elem2);
	ft_lstadd_front(&begin, elem);
	while (begin)
	{
		__builtin_printf("%s\n", (char *)begin->content);
		begin = begin->next;
	}
	return (0);
}
 */
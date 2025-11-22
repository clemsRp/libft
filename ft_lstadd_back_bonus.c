/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:07:34 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:47:37 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst)
		return ;
	last = ft_lstlast(*lst);
	if (!last)
		*lst = new;
	else
		last->next = new;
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
	ft_lstadd_back(&begin, elem4);
	ft_lstadd_back(&begin, elem3);
	ft_lstadd_back(&begin, elem2);
	ft_lstadd_back(&begin, elem);
	while (begin)
	{
		__builtin_printf("%s\n", (char *)begin->content);
		begin = begin->next;
	}
	return (0);
}
 */
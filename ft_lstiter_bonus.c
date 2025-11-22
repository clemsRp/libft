/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:55:54 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:48:42 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*begin;

	if (!lst || !f)
		return ;
	begin = lst;
	if (!lst)
		return ;
	while (begin && begin->content)
	{
		f(begin->content);
		begin = begin->next;
	}
}

/* void	print(void *content)
{
	__builtin_printf("%s\n", (char *)content);
}

int	main(void)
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
	ft_lstiter(begin, &print);
	return (0);
}
 */
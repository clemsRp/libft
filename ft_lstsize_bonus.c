/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 08:39:28 by crappo            #+#    #+#             */
/*   Updated: 2025/11/10 08:57:25 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		res;
	t_list	*begin;

	if (lst)
		res = 1;
	else
		return (0);
	begin = lst;
	while (begin->next)
	{
		res++;
		begin = begin->next;
	}
	return (res);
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
	__builtin_printf("%d\n", ft_lstsize(begin));
	ft_lstadd_front(&begin, elem4);
	__builtin_printf("%d\n", ft_lstsize(begin));
	ft_lstadd_front(&begin, elem3);
	__builtin_printf("%d\n", ft_lstsize(begin));
	ft_lstadd_front(&begin, elem2);
	__builtin_printf("%d\n", ft_lstsize(begin));
	ft_lstadd_front(&begin, elem);
	__builtin_printf("%d\n", ft_lstsize(begin));
	return (0);
}
 */
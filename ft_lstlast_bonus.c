/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 08:52:29 by crappo            #+#    #+#             */
/*   Updated: 2025/11/10 09:07:04 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*begin;

	if (!lst)
		return (NULL);
	begin = lst;
	while (begin->next)
		begin = begin->next;
	return (begin);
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
	__builtin_printf("%s\n", (char *)ft_lstlast(begin));
	ft_lstadd_front(&begin, elem4);
	__builtin_printf("%s\n", (char *)ft_lstlast(begin)->content);
	ft_lstadd_front(&begin, elem3);
	__builtin_printf("%s\n", (char *)ft_lstlast(begin)->content);
	ft_lstadd_front(&begin, elem2);
	__builtin_printf("%s\n", (char *)ft_lstlast(begin)->content);
	ft_lstadd_front(&begin, elem);
	__builtin_printf("%s\n", (char *)ft_lstlast(begin)->content);
	return (0);
}
 */
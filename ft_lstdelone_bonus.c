/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:27:39 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:48:34 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/* void	del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*elem;

	elem = ft_lstnew(malloc(20));
	if (!elem)
		return (1);
	__builtin_printf("Avant: el=%p,c=%p\n", elem, elem->content);
	ft_lstdelone(elem, del);
	__builtin_printf("Après: el=%p, c=%p\n", elem, elem->content);
	return (0);
}
 */
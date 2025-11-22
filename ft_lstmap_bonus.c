/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 10:10:55 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:49:15 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*suppr(t_list *begin_res, void (*del)(void *), void *new_content)
{
	if (new_content)
		del(new_content);
	ft_lstclear(&begin_res, del);
	return (NULL);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*begin_lst;
	t_list	*begin_res;
	t_list	*new;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	begin_res = NULL;
	begin_lst = lst;
	while (begin_lst)
	{
		new_content = f(begin_lst->content);
		if (!new_content)
			return (suppr(begin_res, del, new_content));
		new = ft_lstnew(new_content);
		if (!new)
			return (suppr(begin_res, del, new_content));
		ft_lstadd_back(&begin_res, new);
		begin_lst = begin_lst->next;
	}
	return (begin_res);
}

/* void	del(void *tmp)
{
	free(tmp);
}

void	*f(void *tmp)
{
	char	*str;
	char	*res;
	int		i;

	str = (char *)tmp;
	res = malloc(strlen(str) + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (str[i])
	{
		// exemple : met chaque caractère en majuscule
		if (str[i] >= 'a' && str[i] <= 'z')
			res[i] = str[i] - 32;
		else
			res[i] = str[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

int	main(void)
{
	t_list	*begin = NULL;
	t_list	*res;
	t_list	*elem1;
	t_list	*elem2;
	t_list	*elem3;
	t_list	*elem4;

	elem1 = ft_lstnew(strdup("one"));
	elem2 = ft_lstnew(strdup("two"));
	elem3 = ft_lstnew(strdup("three"));
	elem4 = ft_lstnew(strdup("four"));
	ft_lstadd_back(&begin, elem1);
	ft_lstadd_back(&begin, elem2);
	ft_lstadd_back(&begin, elem3);
	ft_lstadd_back(&begin, elem4);
	res = ft_lstmap(begin, &f, &del);
	t_list *tmp = begin;
	while (tmp)
	{
		__builtin_printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	tmp = res;
	while (tmp)
	{
		__builtin_printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	ft_lstclear(&begin, &del);
	ft_lstclear(&res, &del);
}

 */
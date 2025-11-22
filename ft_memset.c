/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:10:52 by crappo            #+#    #+#             */
/*   Updated: 2025/11/09 15:51:47 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, int n)
{
	int		i;
	char	*ptr;

	ptr = (char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = c;
		i++;
	}
	return (s);
}
/*
int	main(void)
{
	char	c1;
	char	c2;

	c1 = 50;
	c2 = 50;
	__builtin_printf("c1: %c, c2:%c\n", c1, c2);
	memset(&c1, 52, 1);
	ft_memset(&c2, 52, 1);
	__builtin_printf("c1: %c, c2:%c\n", c1, c2);
	return (0);
}
*/
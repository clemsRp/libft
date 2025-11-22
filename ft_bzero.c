/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:10:52 by crappo            #+#    #+#             */
/*   Updated: 2025/11/09 15:52:33 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*ptr;

	ptr = (char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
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
	bzero(&c1, 1);
	ft_bzero(&c2, 1);
	__builtin_printf("c1: %c, c2:%c\n", c1, c2);
	return (0);
}
*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:08:18 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:10:42 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

/*
int	main(void)
{
	__builtin_printf("%d\n", ft_strlen("íjo;bhjb;jxoijboitrj"));
	__builtin_printf("%d\n", ft_strlen(""));
	__builtin_printf("%d", ft_strlen("salut"));
	return (0);
}
*/
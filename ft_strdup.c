/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:02:39 by crappo            #+#    #+#             */
/*   Updated: 2025/11/17 17:38:39 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(char *src)
{
	int		i;
	char	*res;

	if (!src)
		return (NULL);
	i = 0;
	res = malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (res == NULL)
		return (NULL);
	while (src[i])
	{
		res[i] = src[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

/*
int	main(int argc, char *argv[])
{
	(void)argc;
	char	*res = ft_strdup(argv[1]);
	__builtin_printf("%s     psrc: %p      pnew: %p", res, argv[1], res);
	return (0);
}
*/
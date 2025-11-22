/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:32:57 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:41:34 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*res;

	if (!s || !f)
		return (NULL);
	i = 0;
	res = malloc(sizeof(char) * (ft_strlen((char *)s) + 1));
	if (res == NULL)
		return (NULL);
	while (s[i])
	{
		res[i] = f(i, (char)s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}

/*
char	cap(unsigned int n, char c)
{
	return (65 + ((c - 48) * n) % 25);
}

int	main(int argc, char *argv[])
{
	(void)argc;
	__builtin_printf("%s", ft_strmapi(argv[1], &cap));
	return (0);
}
*/
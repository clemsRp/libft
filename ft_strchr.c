/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:25:29 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:10:53 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	if (s[0] == (unsigned char) c)
		return ((char *)&s[0]);
	while (s[i])
	{
		if (s[i + 1] == (unsigned char) c)
			return ((char *)&s[i + 1]);
		i++;
	}
	return (NULL);
}

/* int	main(void)
{
	__builtin_printf("%s\n", ft_strchr("hello", 'e'));
	__builtin_printf("%s\n", ft_strchr("hello", 'l'));
	__builtin_printf("%s\n", ft_strchr("hello", 'z'));
	__builtin_printf("%s\n", ft_strchr("hello", '\0'));
	return (0);
}
 */

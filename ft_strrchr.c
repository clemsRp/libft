/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:37:19 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:10:33 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen((char *)s);
	while (i >= 0)
	{
		if (s[i] == (unsigned char) c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}

/* int	main(void)
{
	__builtin_printf("%s\n", ft_strrchr("hello", 'l'));          // "lo"
	__builtin_printf("%s\n", ft_strrchr("hello", 'e'));          // "ello"
	__builtin_printf("%s\n", ft_strrchr("hello", 'h'));          // "hello"
	__builtin_printf("%s\n", ft_strrchr("hello", '\0'));         // ""
	__builtin_printf("%s\n", ft_strrchr("hello", 'z'));          // (null)

	return (0);
}
 */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:01:50 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:12:15 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	char	*ptr_s;

	i = 0;
	ptr_s = (char *)s;
	while (i < n)
	{
		if (ptr_s[i] == (char) c)
			return (&ptr_s[i]);
		i++;
	}
	return (NULL);
}

/* int	main(int argc, char *argv[])
{
	(void)argc;
	__builtin_printf("ft: %s\n", (char *)ft_memchr(argv[1], 'h', 0));
	__builtin_printf("pas ft: %s\n", (char *)memchr(argv[1], 'h', 0));
	return (0);
}
 */

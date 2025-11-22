/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 11:07:10 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:11:11 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*ptr_s1;
	unsigned char	*ptr_s2;

	i = 0;
	ptr_s1 = (unsigned char *)s1;
	ptr_s2 = (unsigned char *)s2;
	while (i < n)
	{
		if (ptr_s1[i] - ptr_s2[i] != 0)
			return (ptr_s1[i] - ptr_s2[i]);
		i++;
	}
	return (0);
}

/* int	main(int argc, char *argv[])
{
	(void)argc;
	__builtin_printf("ft: %d\n", ft_memcmp(argv[1], argv[2], 4));
	__builtin_printf("pas ft: %d", memcmp(argv[1], argv[2], 4));
	return (0);
}
 */
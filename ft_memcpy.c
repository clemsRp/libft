/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 09:58:26 by crappo            #+#    #+#             */
/*   Updated: 2025/11/11 11:22:41 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	*ptr_dest;
	char	*ptr_src;

	if (!dest && !src)
		return (NULL);
	ptr_dest = (char *)dest;
	ptr_src = (char *)src;
	i = 0;
	while (i < n)
	{
		ptr_dest[i] = ptr_src[i];
		i++;
	}
	return (dest);
}

/* int	main(void)
{
	char	*dest;
	char	*dest2;
	char	*src;

	src = NULL;
	dest = NULL;
	dest2 = NULL;
	__builtin_printf("dest: %s, dest2: %s,  src:%s\n", dest, dest2, src);
	memcpy(dest, src, 1);
	ft_memcpy(dest2, src, 1);
	__builtin_printf("dest2: %s, dest2: %s,  src:%s\n", dest, dest2, src);
	return (0);
}
 */
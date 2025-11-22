/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:29:54 by crappo            #+#    #+#             */
/*   Updated: 2025/11/11 11:22:51 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*ft_memcpy_dire(void *dest, const void *src, size_t n, int dire)
{
	size_t			i;
	unsigned char	*ptr_dest;
	unsigned char	*ptr_src;

	if (!dest && !src)
		return (NULL);
	ptr_dest = (unsigned char *)dest;
	ptr_src = (unsigned char *)src;
	i = 0;
	if (dire == -1)
		i = n - 1;
	while (i < n && i >= 0)
	{
		ptr_dest[i] = ptr_src[i];
		i += (size_t)dire;
	}
	return (dest);
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	if (src >= dest)
		return (ft_memcpy_dire(dest, src, n, 1));
	else
		return (ft_memcpy_dire(dest, src, n, -1));
}

/* int	main(void)
{
	char	dest[10] = "      ";
	char	*src = "salut";

	__builtin_printf("'%s'\n", dest);
	ft_memmove(dest, src, 3);
	__builtin_printf("'%s'\n", dest);
	return (0);
}
 */
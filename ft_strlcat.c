/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 09:51:06 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:10:46 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len;

	j = 0;
	i = ft_strlen(dest);
	len = i + ft_strlen(src);
	if (size <= i)
		return (size + len - i);
	while (i < size - 1 && src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (len);
}

/* int	main(void)
{
	char dst2[20] = "Hello";
	__builtin_printf("%zu\n", ft_strlcat(dst2, "World", 20));   // 10
	__builtin_printf("%s\n", dst2);                             // "HelloWorld"
	char dst3[10] = "Hello";
	__builtin_printf("%zu\n", ft_strlcat(dst3, "World", 8));    // 10
	__builtin_printf("%s\n", dst3);                             // "HelloWo"
	char dst4[5] = "Hi";
	__builtin_printf("%zu\n", ft_strlcat(dst4, "There", 5));    // 7
	__builtin_printf("%s\n", dst4);                             // "HiTh"

	return (0);
}
 */

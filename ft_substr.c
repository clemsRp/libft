/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:46:27 by crappo            #+#    #+#             */
/*   Updated: 2025/11/19 11:01:00 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len(unsigned int start, size_t len_s, size_t len)
{
	if ((start + len - 1) < len_s)
		return (len);
	return (len_s - start);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	int		len_s;
	int		len_substring;
	int		i;
	char	*res;

	if (!s)
		return (NULL);
	i = start;
	if (start >= ft_strlen((char *)s) || len == 0)
		return (ft_strdup(""));
	len_s = ft_strlen((char *)s);
	len_substring = ft_len(start, len_s, len);
	if (len_substring < 0)
		len_substring = 0;
	res = malloc(sizeof(char) * (len_substring + 1));
	if (!res)
		return (NULL);
	while (i < (int)start + len_substring && len != 0 && len_substring >= 0)
	{
		res[i - start] = s[i];
		i++;
	}
	res[i - start] = '\0';
	return (res);
}

/* int	main(void)
{
	__builtin_printf("%s\n", ft_substr("0123456789", 0, 0)); // 0123456789
	__builtin_printf("%s\n", ft_substr("0123456789", 0, 5)); // 01234
	__builtin_printf("%s\n", ft_substr("0123456789", 5, 15)); // 56789
	__builtin_printf("%s\n", ft_substr("0123456789", 5, 3)); // 567
	__builtin_printf("%s\n", ft_substr("0123456789", 15, 5));
	return (0);
}
 */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:51:56 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:10:35 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] - s2[i] != 0)
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

static int	ft_compare(char *big, char *little, size_t i, size_t len_little)
{
	size_t	j;

	j = 0;
	while (j < len_little)
	{
		if (big[i] != little[j])
			return (1);
		j++;
		i++;
	}
	return (0);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	len_little;

	if (ft_strcmp(little, "") != 0 && ft_strcmp(big, "") == 0)
		return (NULL);
	if (ft_strcmp(little, "") == 0)
		return ((char *)big);
	if (len == 0 || len < ft_strlen(little))
	{
		if (big[0] == little[0] && big[0] == '\0')
			return ((char *)&big[0]);
		else
			return (NULL);
	}
	i = 0;
	len_little = ft_strlen((char *)little);
	while (big[i] && i <= len - len_little)
	{
		if (ft_compare((char *)big, (char *)little, i, len_little) == 0)
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

/* int	main(int argc, char *argv[])
{
	(void)argc;
	__builtin_printf("ft: '%s'\n", ft_strnstr(argv[1], argv[2], 0));
	__builtin_printf("pas ft: '%s'", strnstr(argv[1], argv[2], 0));
	return (0);
}
 */

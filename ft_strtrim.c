/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:19:00 by crappo            #+#    #+#             */
/*   Updated: 2025/11/20 14:52:19 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_istrimmed(char const *set, char c)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (0);
		i++;
	}
	return (1);
}

static int	start_index(char const *s1, char const *set)
{
	int	i;

	i = 0;
	while (ft_istrimmed(set, (char)s1[i]) == 0)
		i++;
	return (i);
}

static int	end_index(char const *s1, char const *set)
{
	int	i;

	i = ft_strlen(s1) - 1;
	while (ft_istrimmed(set, (char)s1[i]) == 0 && i > 0)
		i--;
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		start;
	int		end;
	char	*res;

	start = start_index(s1, set);
	end = end_index(s1, set);
	i = start;
	if (start > end)
		return (ft_calloc(sizeof(char), 1));
	res = ft_calloc(sizeof(char), end - start + 2);
	if (res == NULL)
		return (NULL);
	while (i <= end)
	{
		res[i - start] = (char)s1[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

/* int	main(void)
{
	__builtin_printf("'%s'\n", ft_strtrim("      ", " "));
	return (0);
}
 */
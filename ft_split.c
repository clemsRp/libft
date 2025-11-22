/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:58:46 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:40:28 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	nb_words(char const *s, char c)
{
	int	i;
	int	res;

	if ((char)s[0] == '\0')
		return (0);
	i = 0;
	res = 0;
	while (s[i + 1])
	{
		if (s[i] != c && s[i + 1] == c)
			res++;
		i++;
	}
	if (s[i] != c)
		res++;
	return (res);
}

static char	*add_word(char const *s, int size, int *i)
{
	int		j;
	char	*res;

	res = ft_calloc(size + 1, sizeof(char));
	if (!res)
		return (NULL);
	j = 0;
	while (s[*i] && j < size)
		res[j++] = s[(*i)++];
	return (res);
}

static void	*free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
		free(tab[i++]);
	free(tab);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		elem;
	int		size;
	char	**res;

	res = ft_calloc(nb_words(s, c) + 1, sizeof(char *));
	if (!res)
		return (NULL);
	elem = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			size = 0;
			while (s[i + size] != c && s[i + size])
				size++;
			res[elem] = add_word(s, size, &i);
			if (!res[elem++])
				return (free_tab(res));
		}
		else
			i++;
	}
	return (res);
}

/* int	main(int argc, char *argv[])
{
	(void)argc;
	int i = 0;
	char **res = ft_split(argv[1], ' ');
	while (res[i])
	{
		__builtin_printf("'%s'\n", res[i]);
		free(res[i]);
		i++;
	}
	free(res);
	return (0);
}
 */
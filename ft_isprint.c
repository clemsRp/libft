/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:58:38 by crappo            #+#    #+#             */
/*   Updated: 2025/11/16 16:12:00 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/*
int	main(void)
{
	__builtin_printf("%d", ft_isprint(' '));
	__builtin_printf("%d", ft_isprint('~'));
	__builtin_printf("%d", ft_isprint(' ' - 1));
	__builtin_printf("%d", ft_isprint('~' + 1));
	__builtin_printf("%d", ft_isprint('\n'));
	return (0);
}
*/
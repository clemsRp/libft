/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:52:10 by crappo            #+#    #+#             */
/*   Updated: 2025/11/09 15:52:22 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/*
int	main(void)
{
	__builtin_printf("%d", ft_isascii(85));
	__builtin_printf("%d", ft_isascii(0));
	__builtin_printf("%d", ft_isascii(127));
	__builtin_printf("%d", ft_isascii(128));
	__builtin_printf("%d", ft_isascii('8));
	return (0);
}
*/
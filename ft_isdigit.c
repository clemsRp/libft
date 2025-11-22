/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:46:16 by crappo            #+#    #+#             */
/*   Updated: 2025/11/09 15:52:19 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (c <= 57 && c >= 48)
		return (1);
	return (0);
}

/*
int	main(void)
{
	__builtin_printf("%d", ft_isdigit('0'));
	__builtin_printf("%d", ft_isdigit('9'));
	__builtin_printf("%d", ft_isdigit(' '));
	__builtin_printf("%d", ft_isdigit('0' - 1));
	__builtin_printf("%d", ft_isdigit('9' + 1));
	return (0);
}
*/
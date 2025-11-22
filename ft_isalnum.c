/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:49:12 by crappo            #+#    #+#             */
/*   Updated: 2025/11/09 15:52:27 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122) || (c <= 57 && c >= 48))
		return (1);
	return (0);
}

/*
int	main(void)
{
	__builtin_printf("%d", ft_isalnum('9'));
	__builtin_printf("%d", ft_isalnum('F'));
	__builtin_printf("%d", ft_isalnum(' h'));
	__builtin_printf("%d", ft_isalnum('~'));
	__builtin_printf("%d", ft_isalnum('\n'));
	return (0);
}
*/
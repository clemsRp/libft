/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:39:39 by crappo            #+#    #+#             */
/*   Updated: 2025/11/09 15:52:25 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	return (0);
}

/*
int	main(void)
{
	__builtin_printf("%d", ft_isalpha('a'));
	__builtin_printf("%d", ft_isalpha('H'));
	__builtin_printf("%d", ft_isalpha('5'));
	__builtin_printf("%d", ft_isalpha('~'));
	__builtin_printf("%d", ft_isalpha('z' + 1));
	return (0);
}
*/
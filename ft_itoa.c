/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:06:07 by crappo            #+#    #+#             */
/*   Updated: 2025/11/10 08:15:50 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	len_num(int n)
{
	if (n <= 9 && n >= 0)
		return (1);
	else if (n < 0 && n >= -9)
		return (2);
	return (1 + len_num(n / 10));
}

char	*ft_itoa(int n)
{
	int		len;
	char	*res;

	len = len_num(n) - 1;
	res = malloc(sizeof(char) * (len + 2));
	if (res == NULL)
		return (NULL);
	res[0] = '-';
	if (n == 0)
		res[0] = '0';
	res[len + 1] = '\0';
	if (n == INT_MIN)
	{
		res[len--] = 56;
		n /= 10;
	}
	if (n < 0)
		n *= -1;
	while (n != 0)
	{
		res[len--] = n % 10 + 48;
		n /= 10;
	}
	return (res);
}

/* int	main(void)
{
	__builtin_printf("%s\n", ft_itoa(0));
	__builtin_printf("%s\n", ft_itoa(9));
	__builtin_printf("%s\n", ft_itoa(-9));
	__builtin_printf("%s\n", ft_itoa(-2147483648));
	__builtin_printf("%s\n", ft_itoa(2147483647));
	__builtin_printf("%s\n", ft_itoa(1568));
	__builtin_printf("%s\n", ft_itoa(-1548));
	return (0);
}
 */
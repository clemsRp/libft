/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crappo <crappo@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 10:20:34 by crappo            #+#    #+#             */
/*   Updated: 2025/11/13 17:55:52 by crappo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(char *nbr)
{
	int	i;
	int	sign;
	int	res;

	i = 0;
	sign = 1;
	res = 0;
	while (nbr[i] && (nbr[i] == ' ' || (nbr[i] <= 13 && nbr[i] >= 9)))
		i++;
	if (nbr[i] == '-')
	{
		sign *= -1;
		i++;
	}
	else if (nbr[i] == '+')
		i++;
	while (nbr[i] && (nbr[i] <= 57 && nbr[i] >= 48))
	{
		if (INT_MAX / 10 < res)
			return (0);
		res = 10 * res + nbr[i] - 48;
		i++;
	}
	return (sign * res);
}

/* int	main(void)
{
	__builtin_printf("%d\n", ft_atoi("42"));
	__builtin_printf("%d\n", ft_atoi("   42"));
	__builtin_printf("%d\n", ft_atoi("   -42"));
	__builtin_printf("%d\n", ft_atoi("+42"));
	__builtin_printf("%d\n", ft_atoi("   +0042"));
	return (0);
}
 */
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 08:54:38 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/15 09:29:28 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb)
{
	int	d;

	d = nb - 1;
	if (nb < 2)
		return (0);
	while (d >= 2)
	{
		if (nb % d == 0)
			return (0);
		d--;
	}
	return (1);
}

#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_is_prime(3));
	printf("%d\n", ft_is_prime(-3));
	printf("%d\n", ft_is_prime(0));
	printf("%d\n", ft_is_prime(4));
	return (0);
}

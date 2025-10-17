/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 11:24:59 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/14 14:26:29 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_iterative_power(int nb, int power)
{
	int	result;

	result = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (power > 0)
	{
		result = result * nb;
		power--;
	}
	return (result);
}

/*#include <stdio.h>

int	main(void)
{
	printf("Power of 0 is %d\n", ft_iterative_power(0, 1));
	printf("Power of 1 is %d\n", ft_iterative_power(1, -1));
	printf("Power of -1 is %d\n", ft_iterative_power(-1, 1));
	printf("Power of 0 is %d\n", ft_iterative_power(0, 0));
	printf("Power of 5 is %d\n", ft_iterative_power(5, 3));
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 14:07:19 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/14 14:26:20 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power(nb, power - 1));
}

/*#include <stdio.h>

int	main(void)
{
	printf("Power of 0 is %d\n", ft_recursive_power(0, 1));
	printf("Power of 1 is %d\n", ft_recursive_power(1, -1));
	printf("Power of -1 is %d\n", ft_recursive_power(-1, 1));
	printf("Power of 0 is %d\n", ft_recursive_power(0, 0));
	printf("Power of 5 is %d\n", ft_recursive_power(5, 3));
	return (0);
}*/

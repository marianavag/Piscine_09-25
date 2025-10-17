/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 11:11:37 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/13 12:59:05 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_iterative_factorial(int nb)
{
	int	result;

	result = 1;
	if (nb < 0)
		return (0);
	while (nb > 0)
	{
		result = result * nb;
		nb--;
	}
	return (result);
}

/*#include <stdio.h>

int	main(void)
{
	printf("Factorial of -1 is %d\n", ft_iterative_factorial(-1));
	printf("Factorial of 0 is %d\n", ft_iterative_factorial(0));
	printf("Factorial of 1 is %d\n", ft_iterative_factorial(1));
	printf("Factorial of 5 is %d\n", ft_iterative_factorial(5));
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 12:12:04 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/13 12:29:32 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	else if (nb == 0 || nb == 1)
		return (1);
	return (nb * ft_recursive_factorial(nb - 1));

}

/*#include <stdio.h>

int	main(void)
{
	printf("Factorial of -1 is %d\n", ft_recursive_factorial(-1));
	printf("Factorial of 0 is %d\n", ft_recursive_factorial(0));
	printf("Factorial of 1 is %d\n", ft_recursive_factorial(1));
	printf("Factorial of 5 is %d\n", ft_recursive_factorial(5));
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 14:15:15 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/10 17:29:25 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	long	result;
	char 	str;

	result = nb;
	if (result < 0)
	{
		write (1, "-", 1);
		result = -result;
	}
	if (result >= 10)
		ft_putnbr(result / 10);
	str = (result % 10) + '0';
	write (1, &str, 1);
}

int	main(void)
{
	ft_putnbr (-2147483648);
	write (1, "\n", 1);
	ft_putnbr (2147483647);
	write (1, "\n", 1);
	ft_putnbr (-42);
	write (1, "\n", 1);
	ft_putnbr (42);
	write (1, "\n", 1);
	return (0);
}
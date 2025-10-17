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
	long	n;
	char	str;

	n = nb;
	if (n < 0)
	{
		write (1, "-", 1);
		n = -n;
	}
	if(n > 10)
		ft_putnbr(n / 10);
	str = (n % 10) + '0';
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
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 14:04:12 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/02 11:07:15 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_pairs(int n)
{
	char	a;
	char	b;

	a = (n / 10) + '0';
	b = (n % 10) + '0';
	write(1, &a, 1);
	write(1, &b, 1);
}

void	ft_print_comb2(void)
{
	int	c;
	int	d;

	c = 0;
	while (c <= 98)
	{
		d = c + 1;
		while (d <= 99)
		{
			ft_pairs(c);
			write(1, " ", 1);
			ft_pairs(d);
			if (c != 98 || d != 99)
				write(1, ", ", 2);
			d++;
		}
		c++;
	}
}

/*int	main(void)
{
	ft_print_comb2();
	return (0);
}*/

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 12:13:00 by frover-s          #+#    #+#             */
/*   Updated: 2025/09/03 17:00:51 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_gprint(int x, char first, char between, char last)
{
	int	i;

	i = 1;
	while (i <= x)
	{
		if (i == 1)
			ft_putchar(first);
		else if (i == x)
			ft_putchar(last);
		else
			ft_putchar(between);
		i++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	if( x <= 0 || y <=0 )
		{
			write (1, "Tem que ser maior que 0!", 23);
			return;
		}
		
	int	i;

	i = 1;
	if (x >= 1 && y >= 1)
	{
		while (i <= y)
		{
			if (i == 1)
				ft_gprint(x, '/', '*', '\\');
			else if (i == y)
				ft_gprint(x, '\\', '*', '/');
			else
				ft_gprint(x, '*', ' ', '*');
			i++;
		}
	}
}

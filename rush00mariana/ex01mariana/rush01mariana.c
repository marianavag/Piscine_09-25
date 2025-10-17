/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 11:02:08 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/08/31 13:21:00 by mgomes-v         ###   ########.fr       */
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
		{
			ft_putchar(first);
		}
		else if (i == x)
		{
			ft_putchar(last);
		}
		else
		{
			ft_putchar(between);
		}
		i++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	i;

	i = 1;
	if (x >= 1 && y >= 1)
	{
		while (i <= y)
		{
			if (i == 1)
			{
				ft_gprint(x, '/', '*', '\\');
			}
			else if (i == y)
			{
				ft_gprint(x, '\\', '*', '/');
			}
			else
			{
				ft_gprint(x, '*', ' ', '*');
			}
			i++;
		}
	}
}

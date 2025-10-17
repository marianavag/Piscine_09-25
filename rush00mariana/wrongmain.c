/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 11:02:08 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/08/30 16:32:00 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(void)
{
	int	maxx = 5;
	int	maxy = 3;

	for (int y = 0; y < maxy; ++y)
{
	for (int x = 0; x < maxx; ++x)
	{
		if (x == 0 && y == 0)
		{
			write(1, "/", 1);
			continue;
		}
		if (x == maxx-1 && y == 0)
		{
			write(1, "\\", 1);
			continue;
		}
		if (x == 0 && y == maxy-1)
		{
			write(1, "\\", 1);
			continue;
		}
		if (x == maxx-1 && y == maxy-1)
		{
			write(1, "/", 1);
			continue;
		}
		if ((y == 0 || y == maxy-1 ) && (x < maxy-1 || x < maxx-1))
		{
			write(1, "*", 1);
			continue;
		}
		if ((x == 0 || x == maxx-1) && (y > 0 || y < maxy-1))
		{
			write(1, "*", 1);
			continue;
		}
		if ((y > 0 || y > maxy-1) && (y < 0 || y < maxy-1))
		{
			write(1, " ", 1);
			continue;
		}
		
	}
	write(1, "\n", 1);
}
}

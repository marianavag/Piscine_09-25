/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:25:42 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/15 14:33:18 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_params(char **str)
{
	int	n;
	int	c;

	n = 1;
	while (str[n])
	{
		c = 0;
		while (str[n][c])
		{
			write(1, &str[n][c], 1);
			c++;
		}
		n++;
		write(1, "\n", 1);
	}
}

int	main(int argc, char **argv)
{
	if (argc > 1)
		ft_print_params(argv);
	return (0);
}

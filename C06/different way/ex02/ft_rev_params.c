/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 14:13:03 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/16 12:56:01 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rev_params(char **str)
{
	int	n;
	int	c;

	n = 1;
	while (str[n])
		n++;
	n--;
	c = 0;
	while (n > 0)
	{
		c = 0;
		while (str[n][c])
		{
			write (1, &str[n][c], 1);
			c++;
		}
		n--;
		write (1, "\n", 1);
	}
}

int	main(int argc, char **argv)
{
	if (argc > 1)
		ft_rev_params(argv);
	return (0);
}

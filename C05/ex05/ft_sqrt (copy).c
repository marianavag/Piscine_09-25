/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 16:03:44 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/14 16:53:00 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	while (i * i == nb)
	{
		if (i * i == nb)
			return(i);
		i++;
	}
	return (0);

}

/*#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_sqrt(4));
	return (0);
}*/

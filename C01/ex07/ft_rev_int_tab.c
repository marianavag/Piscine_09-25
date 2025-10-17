/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 12:42:55 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/04 15:23:25 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

void	ft_rev_int_tab(int *tab, int size)
{
	int	first;
	int	last;
	int	temp;

	first = 0;
	last = size -1;
	while (last > first)
	{
		temp = tab[first];
		tab[first] = tab[last];
		tab[last] = temp;
		first++;
		last--;
	}
}

/*int	main(void)
{
	int	a = 0;
	int	n = 9;
	int	array [] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

	ft_rev_int_tab(array, n);
	while (a < n)
	{
		printf("%d ", array[a]);
		a++;
	}
	return (0);
}*/

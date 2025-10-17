/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   train.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 18:46:44 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/17 11:05:30 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_rev_alphabet(void)
{
	char alph;

	alph = 'z';
	while ('a' <= alph)
	{
		write(1, &alph, 1);
		alph--;
	}
}

int	main(void)
{
	ft_print_rev_alphabet();
	return (0);
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 18:24:00 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/05 09:54:30 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	alfabeto;

	alfabeto = 'a';
	{
	while (alfabeto <= 'z')
		{
			write (1, &alfabeto, 1);
			alfabeto++;
		}
	}
}

/*int	main(void)
{
	ft_print_alphabet ();
	return (0);
}*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 08:29:30 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/04 08:49:57 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0' )
		i++;
	return (i);
}

/*int	main(void)
{
	char	*i;
	int		n;

	i = "Mariana";
	n = ft_strlen(i);
	printf("Total number of characters of Mariana is %d\n", n);
	return (0);
}*/

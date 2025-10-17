/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 11:30:32 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/07 11:51:30 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		else
			return(1);
		i ++;
	}
	return (1);
}

/*int	main(int argc, char **argv)
{
	if (argc > 1)
	{
		if (ft_str_is_numeric(argv[1]))
			write (1, "1\n", 2);
		else
			write (1, "0\n", 2);
	}
	else
		write (1, "\n", 2);
	return (0);
}*/

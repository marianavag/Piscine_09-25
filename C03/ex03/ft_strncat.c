/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 18:50:00 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/11 11:29:56 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	id;
	unsigned int	is;

	id = 0;
	while (dest[id] != '\0')
		id++;
	is = 0;
	while (src[is] != '\0' && is < nb)
	{
		dest[id] = src[is];
		id++;
		is++;
	}
	dest[id] = '\0';
	return (dest);
}

#include <stdio.h>

int	main(void)
{
	int		i = 2;
	char	dest[10] = "Mariana";
	char	src[] = "Luisa";

	printf("%s\n", ft_strncat(dest, src, i));
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 16:25:07 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/09 16:25:43 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcat(char *dest, char *src)
{
	int	id;
	int	is;

	id = 0;
	while (dest[id] != '\0')
		id++;
	is = 0;
	while (src[is] != '\0')
	{
		dest[id] = src[is];
		id++;
		is++;
	}
	dest[id] = '\0';
	return (dest);
}

/*#include <stdio.h>

int	main(void)
{
	char	src[] = "Luisa";
	char	dest[20] = "Mariana ";

	printf("%s\n", ft_strcat(dest, src));
	return (0);
}*/

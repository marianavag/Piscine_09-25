/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 17:24:34 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/08 18:32:41 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	if(s1[i] == s2[i])
		return (0);
	return (s1[i] - s2[i]);
}

int	main(void)
{
	char s1[] = "Mar";
	char s2[] = "Mariana";

	printf("%d", ft_strcmp(s1, s2));
	return(0);
}

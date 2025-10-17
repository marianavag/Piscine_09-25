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

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

/*#include <stdio.h>

int	main(void)
{
	char	s3[] = "Mar";
	char	s4[] = "Mariana";
	int		i = ft_strcmp(s3, s4);

	if (i == 0)
		printf("Strings are equal.\n");
	else if (i < 0)
		printf ("%s < %s; The difference is %d\n", s3, s4, i);
	else
		printf ("%s > %s; The difference is %d\n", s3, s4, i);
	return (0);
}*/
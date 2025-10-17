/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 14:04:35 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/09 14:05:28 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
	{
		i++;
	}
	if (i == n)
		return (0);
	return (s1[i] - s2[i]);
}

/*#include <stdio.h>

int	main(void)
{
	int		i = 3;
	char	s3[] = "Mra";
	char	s4[] = "Mariana";
	int		f = ft_strncmp(s3, s4, i);

	if(f == 0)
		printf ("Strings are equal=%d\n", f);
	else if(f < 0)
		printf ("%s < %s. The difference between them is %d\n", s3, s4, f);
	else
		printf ("%s > %s. The difference between them is %d\n", s3, s4, f);
	return (0);
}*/

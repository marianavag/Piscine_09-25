/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-v <mgomes-v@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 10:08:48 by mgomes-v          #+#    #+#             */
/*   Updated: 2025/09/08 11:00:14 by mgomes-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] = str[i] + 32;
		}
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	check;

	i = 0;
	check = 0;
	ft_strlowcase(str);
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			if (check == 0)
				str[i] = str[i] - 32;
			check = 1;
		}
		else if (str[i] >= '0' && str[i] <= '9')
		{
			str[i] = str[i];
			check = 1;
		}
		else
			check = 0;
		i++;
	}
	return (str);
}

/*#include <stdio.h>

int	main(int argc, char **argv)
{
	if (argc > 1)
	{
		printf("%s\n", ft_strcapitalize(argv[1]));
	}
	return (0);
}*/

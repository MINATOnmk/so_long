/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 13:06:16 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/13 00:24:18 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_strncmp(char *str1, char *str2, int n)
{
	if (!str1 && !str2)
		return (0);
	if (!str1 && str2)
		return ((int)str2[0]);
	if (!str2 && str1)
		return ((int)str1[0]);
	while ((*str1 != '\0' || *str2 != '\0') && n--)
	{
		if (*str1 != *str2)
			return (*str1 - *str2);
		str1++;
		str2++;
	}
	return (0);
}

char	*ft_strrchr(char *str, int c)
{
	int		i;

	i = ft_strlen(str);
	while (i >= 0)
	{
		if (str[i] == (char)c)
			return (str + i);
		i--;
	}
	return (NULL);
}

void	puts_fd(char *s, int fd)
{
	if (s != NULL && fd >= 0)
	{
		while (*s != '\0')
		{
			write(fd, s, 1);
			s++;
		}
		write(fd, "\n", 1);
	}
}

void	free_split(char **av)
{
	int i;

	i = 0;
	if (!av || !av[0])
		return ;
	while (av[i])
		free(av[i++]);
	free(av);
}

int	split_ac(char **av)
{
	int	i;

	i = 0;
	if (!av || !av[0])
		return (0);
	while (av[i])
		i++;
	return (i);
}
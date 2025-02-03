/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   line_join.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:11:46 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/03 21:02:07 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static char	*ft_onenull( char *s1, char *s2)
{
	if (!s1 && s2 != NULL)
		return (ft_strdup(s2));
	if (!s2 && s1 != NULL)
		return (ft_strdup(s1));
	exit(1);
}

static char	*line_join(char *s1, char *s2)
{
	int		len;
	char	*ptr;

	if (!s1 || !s2)
		return (ft_onenull(s1, s2));
	len = ft_strlen(s1) + ft_strlen(s2);
	ptr = (char *)malloc((len + 2) * sizeof(char));
	if (!ptr)
		exit(1);
	while (*s1)
	{
		*ptr = *(char *)s1;
		ptr++;
		s1++;
	}
	*(ptr++) = '\n';
	while (*s2)
	{
		*ptr = *(char *)s2;
		ptr++;
		s2++;
	}
	*ptr = '\0';
	return (ptr - len - 1);
}

static int	player_coin(char *s, int i)
{
	int	player;
	int	coin;
	int	exit;
	int	wall;
	int	space;

	player=0;
	coin=0;
	exit=0;
	wall=0;
	space=0;
	while (s[i])
	{
		if (!(s[i] == '0' || s[i] == '1' || s[i] == 'C' || s[i] == 'E' || s[i] == 'P' || s[i] == '\n'))
			return (0);
		player = player + (s[i] == 'P');
		coin = coin + (s[i] == 'C');
		exit = exit + (s[i] == 'E');
		wall = wall + (s[i] == '1');
		space = space + (s[i] == '0');
		i++;
	}
	printf("player is [%d]  coin is [%d] the exit is [%d] the wall is [%d] the sapce is [%d]\n",player,coin,exit,wall,space);
	return ((player == 1 && exit == 1 && wall > 1 && space > 1 && coin > 1));
}

char	**get_map(int fd)
{
	int		i;
	char	*line;
	char	*join;
	char	*tmp;

	join = NULL;
	line = NULL;
	i = 0;
	line = get_next_line(fd);
	if (!line)
		exit(1);
	while (line)
	{
		tmp = join;
		join = line_join(join, line);
		if (!join || line[0] == '\n')
			return (free(tmp), free(line), puts("multipe new line"),exit(1), NULL);
		free(tmp);
		free(line);
		line = get_next_line(fd);
	}
	if (!player_coin(join,0))
		return(puts("invalid "), exit(1), NULL);
	return (ft_split(join, '\n'));
}


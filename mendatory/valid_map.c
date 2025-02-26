/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:17:33 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 15:54:25 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	flood_fill(char **map, int x, int y, t_game *game)
{
	if (x < 0 || y < 0 || x >= game->width || y >= game->height
		|| (map[y][x] != '0' && map[y][x] != 'C' && map[y][x] != 'P'
		&& map[y][x] != 'E'))
		return ;
	map[y][x] = 'A';
	flood_fill(map, x + 1, y, game);
	flood_fill(map, x - 1, y, game);
	flood_fill(map, x, y + 1, game);
	flood_fill(map, x, y - 1, game);
}

int	check_flood(char **av)
{
	int	y;
	int	x;

	y = 0;
	while (av[y])
	{
		x = 0;
		while (av[y][x])
		{
			if ((av[y][x] == 'E' || av[y][x] == 'C'))
				return (0);
			x++;
		}
		y++;
	}
	return (1);
}

int	in_map(char *s, int flag)
{
	int	i;
	int	len;

	i = 0;
	if (!s || !s[0] || !s[1])
		return (0);
	len = ft_strlen(s) - 1;
	if (flag)
	{
		while (s[i])
		{
			if (!(s[i] == '1'))
				return (0);
			i++;
		}
		return (1);
	}
	while (s[i])
	{
		if (!(s[i] == '0' || s[i] == '1' || s[i] == 'C' || s[i] == 'E' || \
			s[i] == 'P') || !(s[0] == '1' && s[len] == '1'))
			return (0);
		i++;
	}
	return (1);
}

int	line_len(char **av)
{
	int	len;
	int	i;
	int	ac;

	i = 0;
	if (!av || !av[0])
		return (0);
	len = ft_strlen(av[0]);
	if (len < 3)
		return (0);
	ac = split_ac(av);
	while (av[i])
	{
		if (len != ft_strlen(av[i]))
			return (0);
		if (!in_map(av[i], (i == 0 || i == ac - 1)))
			return (0);
		i++;
	}
	return (1);
}

int	player_coin(char *s, int i)
{
	int	player;
	int	coin;
	int	exit;
	int	wall;
	int	space;

	player = 0;
	coin = 0;
	exit = 0;
	wall = 0;
	space = 0;
	while (s[i])
	{
		if (!(s[i] == '0' || s[i] == '1' || s[i] == 'C'
				|| s[i] == 'E' || s[i] == 'P' || s[i] == '\n'))
			return (0);
		player = player + (s[i] == 'P');
		coin = coin + (s[i] == 'C');
		exit = exit + (s[i] == 'E');
		wall = wall + (s[i] == '1');
		space = space + (s[i] == '0');
		i++;
	}
	return ((player == 1 && exit == 1 && wall >= 1 && space >= 0 && coin >= 1));
}

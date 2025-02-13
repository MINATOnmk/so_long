/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:17:33 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/13 18:31:41 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void flood_fill(char **map, int x, int y, int hight, int width)
{
    if (x < 0 || y < 0 || x >= width || y >= hight || 
        (map[y][x] != '0' && map[y][x] != 'C' && map[y][x] != 'P' && map[y][x] != 'E'))
        return;
        map[y][x] = 'A';

    flood_fill(map, x + 1, y, hight, width);
    flood_fill(map, x - 1, y, hight, width);
    flood_fill(map, x, y + 1, hight, width);
    flood_fill(map, x, y - 1, hight, width);
}


int check_flood(char **av)
{
	int y;
	int x;

	y = 0;
	while (av[y])
	{
		x = 0;
		while (av[y][x])
		{
			if ((av[y][x]=='P' || av[y][x]=='C'))
				return (0); 
			x++;
		}
		y++;
	}
	return (1);
}

int	in_map(char *str, int flag)
{
	int	i;
	int	len;

	i = 0;
	if (!str || !str[0] || !str[1])
		return (0);
	len = ft_strlen(str) - 1;
	if (flag)
	{
		while (str[i])
		{
			if (!(str[i] == '1'))
				return (0);
			i++;
		}
		return (1);
	}
	while (str[i])
	{
		if (!(str[i] == '0' || str[i] == '1' || str[i] == 'C' || str[i] == 'E'
				|| str[i] == 'P') || !(str[0] == '1' && str[len] == '1'))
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

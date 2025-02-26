/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   help_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 22:28:49 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 16:41:37 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	pos(t_game *game)
{
	if (game->map[game->y][game->x] == 'P')
	{
		game->map[game->y][game->x] = '0';
		game->x_p = game->x;
		game->y_p = game->y;
	}
	else if (game->map[game->y][game->x] == 'X')
	{
		game->map[game->y][game->x] = '0';
		game->gara_x = game->x;
		game->gara_y = game->y;
	}
	else if (game->map[game->y][game->x] == 'E')
	{
		game->x_e = game->x;
		game->y_e = game->y;
	}
}

void	get_pos(t_game *game)
{
	if (!game->map || !game->map[0] || !game->map[0][0])
		return ;
	game->y = 0;
	while (game->map[game->y])
	{
		game->x = 0;
		while (game->map[game->y][game->x])
		{
			game->coin = game->coin + (game->map[game->y][game->x] == 'C');
			pos(game);
			game->x++;
		}
		game->y++;
	}
}

void	p_i_w(t_game *g, void *p, int x, int y)
{
	void	*m;
	void	*w;
	void	*ga;

	m = g->mlx;
	w = g->win;
	ga = g->all_gaara;
	mlx_put_image_to_window(m, w, p, x * 64, y * 64);
	if (g->x_p == g->gara_x && g->y_p == g->gara_y)
		destroy(g, 1);
}

void	per(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	timer(void)
{
	int	i;

	i = 100000000;
	while (i--)
	{
	}
}

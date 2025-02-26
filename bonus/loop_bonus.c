/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loop_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 22:40:30 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 19:18:27 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	coin_loop(t_game *game)
{
	game->y = 1;
	while (game->y < game->height - 1)
	{
		game->x = 1;
		while (game->x < game->width - 1)
		{
			if (game->map[game->y] && game->map[game->y][game->x] == 'C')
			{
				p_i_w(game, game->desert, game->x, game->y);
				p_i_w(game, game->all_ramen, game->x, game->y);
			}
			game->x++;
		}
		game->y++;
	}
}

void	gara(t_game *game, int f)
{
	if (f == 0)
	{
		game->all_gaara = game->r_gara;
		game->gara_x--;
	}
	else if (f == 1)
	{
		game->all_gaara = game->l_gara;
		game->gara_x++;
	}
	else if (f == 2)
	{
		game->all_gaara = game->b_gara;
		game->gara_y--;
	}
	else if (f == 3)
	{
		game->all_gaara = game->f_gara;
		game->gara_y++;
	}
}

void	gara_y(t_game *game)
{
	int	y;
	int	x;

	y = game->gara_y;
	x = game->gara_x;
	if (game->y_gara_flag)
	{
		if (game->map[y - 1][x] != '0')
			game->y_gara_flag = 0;
		else
			gara(game, 2);
	}
	if (!game->y_gara_flag)
	{
		if (game->map[y + 1][x] != '0')
			game->y_gara_flag = 1;
		else
			gara(game, 3);
	}
}

void	check(t_game *game)
{
	int	y;
	int	x;

	x = game->gara_x;
	y = game->gara_y;
	if (game->map[y + 1][x] != '0' && game->map[y - 1][x] != '0')
	{
		if (game->x_gara_flag)
		{
			if (game->map[y] && game->map[y][x - 1] == '0')
				gara(game, 0);
			else
				game->x_gara_flag = 0;
		}
		if (!game->x_gara_flag)
		{
			if (game->map[y][x + 1] == '0')
				gara(game, 1);
			else
				game->x_gara_flag = 1;
		}
	}
	else
		gara_y(game);
}

void	coin_flag(t_game *game)
{
	if (game->coin_timer % 2 == 0)
	{
		if (game->coin_flag == 0)
		{
			game->all_ramen = game->ramen;
			game->coin_flag = 1;
		}
		else if (game->coin_flag == 1)
		{
			game->all_ramen = game->ramen1;
			game->coin_flag = 2;
		}
		else if (game->coin_flag == 2)
		{
			game->all_ramen = game->ramen2;
			game->coin_flag = 3;
		}
		else if (game->coin_flag == 3)
		{
			game->all_ramen = game->ramen3;
			game->coin_flag = 0;
		}
	}
	game->coin_timer++;
}

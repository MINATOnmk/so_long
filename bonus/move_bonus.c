/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 16:46:04 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 20:39:24 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	up(t_game *game)
{
	int	y;
	int	x;

	y = game->y_p;
	x = game->x_p;
	if ((y == 0 || y == game->height || game->map[y][x] == '1'))
		return ;
	if ((x == 0 || x == game->width || game->map[y][x] == '1'))
		return ;
	game->move++;
	put_wall(game);
	put_coin_chj(game);
	put_exit(game);
	put_map(game);
	if (game->gara_x != -1)
		p_i_w(game, game->all_gaara, game->gara_x, game->gara_y);
	coin_flag(game);
	coin_loop(game);
	if (game->gara_x != -1 && game->timer % 10 == 0)
		check(game);
	game->timer++;
	if (game->x_p == game->x_e && game->y_p == game->y_e && game->coin == 0)
		destroy(game, 1);
}

void	h_coin(t_game *game, int y, int x, int flag)
{
	if (game->map[y][x] == 'C')
	{
		game->coin--;
		game->map[y][x] = '0';
	}
	game->move_flag = flag;
	up(game);
}

int	key_press(int keycode, t_game *game)
{
	int	x;
	int	y;

	y = game->y_p;
	x = game->x_p;
	if (game->x_p == game->x_e && game->y_p == game->y_e && game->coin == 0)
		destroy(game, 1);
	if (keycode == 0 && x - 1 < game->width && game->map[y][x - 1] != '1')
		h_coin(game, y, x - 1, 0);
	else if (keycode == 1 && y + 1 < game->height && game->map[y + 1][x] != '1')
		h_coin(game, y + 1, x, 1);
	else if (keycode == 2 && x + 1 < game->width && game->map[y][x + 1] != '1')
		h_coin(game, y, x + 1, 2);
	else if (keycode == 13 && y - 1 < game->height && game->map[y - 1][x] != 49)
		h_coin(game, y - 1, x, 13);
	else if (keycode == 53)
		destroy(game, 1);
	return (1);
}

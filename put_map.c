/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_map.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 16:45:45 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/13 20:37:50 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void put_coin_chj(t_game *game)
{
	game->y = 1;
	while (game->y <game->height-1)
	{
		game->x = 1;
		while (game->x < game->width-1)
		{
			if (game->map[game->y][game->x] =='C')
				p_i_w(game,game->ramen,game->x, game->y);
			else if (game->map[game->y][game->x] =='1')
				p_i_w(game,game->chj,game->x, game->y);
		game->x++;
		}
		game->y++;
	}
}

void put_exit(t_game *game)
{
	game->y = 0;
	
	while (game->y <game->height)
	{
		game->x = 0;
		while (game->x < game->width)
		{
			if (game->map[game->y][game->x] =='E')
			{
				if (game->coin == 0)
					p_i_w(game,game->open_exit,game->x, game->y);
				else
					p_i_w(game,game->exit_close,game->x, game->y);
				return ;
			}
		game->x++;
			
		}
		game->y++;
	}
}

// void put_player(t_game *game)
// {
	// game->y = 1;
	// while (game->y <game->height - 1)
	// {
	// 	game->x = 1;
	// 	while (game->x < game->width)
	// 	{
	// 		if (game->map[game->y][game->x] == 'P')
	// 		{
				// p_i_w(game,game->naruto,game->x_p,game->y_p);
				// break;
			// }
			// game->x++;
		// }
		// game->y++;
	// }
// }

void put_wall(t_game *game)
{
	game->x = 0;
	game->y = 0;
	while (game->y <game->height)
	{
		game->x = 0;
		while (game->x < game->width)
		{
			p_i_w(game, game->desert,game->x,game->y);
			game->x++;
		}
		game->y++;
	}
	game->x = 0;
	game->y = 0;
	while (game->x < game->width)
	{
		p_i_w(game,game->wall1,game->x,0);
		p_i_w(game,game->wall1,game->x,game->height - 1);
		game->x++;
	}
	while (game->y < game->height)
	{
		p_i_w(game,game->wall2,0,game->y);
		p_i_w(game,game->wall2,game->width - 1,game->y);
		game->y++;
	}	
}

void put_map(t_game *game)
{
	put_wall(game);
	put_coin_chj(game);
	put_exit(game);
					p_i_w(game,game->naruto,game->x_p,game->y_p);
	// put_player(game);
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 05:43:57 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/13 06:29:40 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	up(t_game *game)
{
	int y;
	int x;

	game->y_p++;	
	y = game->y_p;
	x = game->x_p;
	if(y == 0 || y== game->height || game->map[y][x] == '1' )
		return ;
	if (game->map[y][x]== 'C')	
	{
		game->coin--;
		game->map[y][x] = '0';
	}
	
	// else if ((game->map[y][x]== 'E') && game->coin == 0)
	// {
	// 	puts(map)		
	// }
	
}
void hook(t_game *game)
{
	
}

// void	down(t_game *game)
// {
	
// }
// void	right(t_game *game)
// {

// }
// void	left(t_game *game)
// {
	
// }
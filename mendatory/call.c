/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   call.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 00:23:13 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 16:38:46 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	des(t_game *game, void *ptr1, void *ptr2, void *ptr3)
{
	if (ptr1)
		mlx_destroy_image(game->mlx, ptr1);
	if (ptr2)
		mlx_destroy_image(game->mlx, ptr2);
	if (ptr3)
		mlx_destroy_image(game->mlx, ptr3);
}

int	destroy(t_game *game)
{
	des_map(game);
	free(game->mlx);
	exit(1);
	return (1);
}

void	call_help1(t_game *g, int i, int j)
{
	g->naruto = mlx_xpm_file_to_image(g->mlx, "xpm/naruto.xpm", &i, &j);
	g->wall1 = mlx_xpm_file_to_image(g->mlx, "xpm/wall1.xpm", &i, &j);
	g->wall2 = mlx_xpm_file_to_image(g->mlx, "xpm/wall2.xpm", &i, &j);
	g->desert = mlx_xpm_file_to_image(g->mlx, "xpm/desert.xpm", &i, &j);
	g->open_exit = mlx_xpm_file_to_image(g->mlx, "xpm/open_dor.xpm", &i, &j);
	g->exit_close = mlx_xpm_file_to_image(g->mlx, "xpm/door.xpm", &i, &j);
	g->chj = mlx_xpm_file_to_image(g->mlx, "xpm/chj.xpm", &i, &j);
	g->ramen = mlx_xpm_file_to_image(g->mlx, "xpm/ramen.xpm", &i, &j);
}

void	call_image(t_game *g)
{
	call_help1(g, 0, 0);
	if (!g->naruto || !g->wall1 || !g->wall2 || !g->desert
		|| !g->open_exit || !g->exit_close || !g->ramen || !g->chj)
	{
		write(2, "Error\n", 6);
		destroy(g);
	}
}

void	get_pos(t_game *s)
{
	int	y;

	if (!s->map || !s->map[0] || !s->map[0][0])
		return ;
	y = 0;
	while (s->map[y])
	{
		s->x = 0;
		while (s->map[y][s->x])
		{
			s->coin = s->coin + (s->map[y][s->x] == 'C');
			if (s->map[y][s->x] == 'P')
			{
				s->x_p = s->x;
				s->y_p = y;
			}
			else if (s->map[y][s->x] == 'E')
			{
				s->x_e = s->x;
				s->y_e = y;
			}
			s->x++;
		}
		y++;
	}
}

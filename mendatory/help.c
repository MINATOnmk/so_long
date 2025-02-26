/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   help.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 23:46:09 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 17:28:51 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	des_map(t_game *game)
{
	free(game->join);
	game->join = NULL;
	free_split(game->map);
	game->map = NULL;
	free_split(game->map_c);
	game->map_c = NULL;
	close(game->fd);
}

void	ft_putchar_fd(char c, int fd)
{
	if (fd >= 0)
	{
		write(fd, &c, 1);
	}
}

void	per(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

int	init(t_game *game, char **av, int ac)
{
	game->join = NULL;
	game->map = NULL;
	game->map_c = NULL;
	game->fd = file_check(ac, av);
	get_map(game);
	game->map = ft_split(game->join, '\n');
	game->map_c = ft_split(game->join, '\n');
	if (!game->map || !game->map_c)
		return (des_map(game), per(), 0);
	get_pos(game);
	game->height = split_ac(game->map);
	game->width = ft_strlen(game->map[0]);
	if (!line_len(game->map) || (game->height > 22 || game->width > 40))
		return (des_map(game), per(), 0);
	flood_fill(game->map_c, game->x_p, game->y_p, game);
	if (!check_flood(game->map_c))
		return (des_map(game), per(), 0);
	return (1);
}

void	p_i_w(t_game *g, void *p, int x, int y)
{
	void	*m;
	void	*w;

	m = g->mlx;
	w = g->win;
	mlx_put_image_to_window(m, w, p, x * 64, y * 64);
}

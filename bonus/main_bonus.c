/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:04:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 20:39:28 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <mlx.h>
#include "so_long_bonus.h"

int	file_check(int ac, char **av)
{
	int	len;
	int	fd;

	if (ac != 2)
		return (per(), 0);
	len = ft_strlen(av[1]);
	if ((ac != 2 || len <= 4)
		|| ft_strncmp(ft_strrchr(av[1], '.'), ".ber\0", 5) != 0)
		return (per(), 0);
	fd = open(av[1], 0);
	if (fd == -1)
		return (per(), 0);
	return (fd);
}

static int	init(t_game *game, char **av, int ac)
{
	game->gara_x = -1;
	game->move = 0;
	game->join = NULL;
	game->map = NULL;
	game->map_c = NULL;
	game->coin = 0;
	game->timer = 1;
	game->coin_timer = 0;
	game->y_gara_flag = 1;
	game->x_gara_flag = 1;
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

static int	loop_game(t_game *game)
{
	void		*m;
	void		*w;
	int			wd;

	m = game->mlx;
	w = game->win;
	wd = (game->width / 2) * 64;
	if (game->gara_x != -1 && game->timer % 10 == 0)
		check(game);
	put_naruto(game);
	coin_flag(game);
	coin_loop(game);
	game->itoa = ft_itoa(game->move);
	mlx_string_put(m, w, 16, 16, 9949, game->itoa);
	free(game->itoa);
	game->itoa = NULL;
	game->timer++;
	return (0);
}

int	main(int ac, char **av)
{
	t_game	game;
	int		w;
	int		h;

	game.itoa = NULL;
	w = game.width * 64;
	h = game.height * 64;
	game.itoa = NULL;
	game.move_flag = -787878;
	init(&game, av, ac);
	call_image(&game);
	game.coin_flag = 0;
	game.all_gaara = game.gara;
	mlx_hook(game.win, 2, 0, key_press, &game);
	mlx_hook(game.win, 17, 0, destroy, &game);
	mlx_loop_hook(game.mlx, loop_game, &game);
	mlx_loop(game.mlx);
}

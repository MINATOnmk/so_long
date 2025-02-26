/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:04:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 17:20:58 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <mlx.h>
#include "so_long.h"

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
	if (game->map[y][x] == 'C')
	{
		game->coin--;
		game->map[y][x] = '0';
	}
	else if ((game->map[y][x] == 'E') && game->coin == 0)
	{
		put_map(game);
		game->move++;
		ft_putnbr_fd(game->move, 1);
		destroy(game);
	}
	game->move++;
	ft_putnbr_fd(game->move, 1);
	ft_putchar_fd('\n', 1);
	put_map(game);
}

void	key(t_game *game, int x, int y)
{
	game->x_p = game->x_p + x;
	game->y_p = game->y_p + y;
	up(game);
}

int	key_press(int keycode, t_game *game)
{
	int	x;
	int	y;

	x = game->x_p;
	y = game->y_p;
	if (keycode == 0 && x - 1 < game->width && game->map[y][x - 1] != '1')
		key(game, -1, 0);
	else if (keycode == 1 && y + 1 < game->height && game->map[y + 1][x] != '1')
		key(game, 0, 1);
	else if (keycode == 2 && x +1 < game->width && game->map[y][x + 1] != '1')
		key(game, 1, 0);
	else if (keycode == 13 && y -1 < game->height && game->map[y - 1][x] != '1')
		key(game, 0, -1);
	else if (keycode == 53)
		destroy(game);
	return (1);
}

int	main(int ac, char **av)
{
	t_game	game;
	int		w;
	int		h;

	init(&game, av, ac);
	w = game.width * 64;
	h = game.height * 64;
	game.move = 0;
	game.mlx = mlx_init();
	if (!game.mlx)
		return (des_map(&game), per(), 1);
	game.win = mlx_new_window(game.mlx, w, h, "so_long");
	if (!game.win)
		return (des_map(&game), free(game.mlx), per(), 1);
	call_image(&game);
	put_map(&game);
	mlx_hook(game.win, 2, 0, key_press, &game);
	mlx_hook(game.win, 17, 0, destroy, &game);
	mlx_loop(game.mlx);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:04:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/13 20:38:19 by mboulagh         ###   ########.fr       */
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
	len = strlen(av[1]);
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
	int y = game->y_p;
	int x = game->x_p;

	if( (y == 0 || y == game->height || game->map[y][x] == '1'))
		return ;
	if((x == 0 || x == game->width || game->map[y][x] == '1'))
		return ;
	if (game->map[y][x]== 'C')	
	{
		game->coin--;
		game->map[y][x] = '0';
	}
	else if ((game->map[y][x]== 'E') && game->coin == 0)
	{
		put_map(game);
		game->move++;
	printf("the move is %zu\n",  game->move);
		exit(1);
	}
	game->move++;
	printf("the move is %zu\n",  game->move);
	put_map(game);
	
}


int key_press(int keycode, t_game *game) {
	  int x= game->x_p;
	  int y= game->y_p;
		
		if (keycode == 0 && x -1 < game->width && game->map[y][x-1]!='1')   // 'A'
		{
			game->x_p--;
			up(game);		
		}
    else if (keycode == 1 && y + 1 < game->height && game->map[y+1][x]!='1') // 'S' key
		{
			game->y_p++;
			up(game);		
		}
    else if (keycode == 2 && x +1 < game->width&& game->map[y][x+1]!='1') // 'D' key
		{
			game->x_p++;
			up(game);		
		}
    else if (keycode == 13 && y -1 < game->height && game->map[y-1][x] != '1') // 'W' key
		{
			game->y_p--;
			up(game);		
		}
    else if (keycode == 53) {
		destroy(game);
        exit(1);
				return (0);
    }
    return (1);
}
int close_window(t_game *game)
{
    printf("Window closed!\n");
		destroy(game);
    exit(0);  // Exit the program when the window is closed
    return (0);
}
// void gg(void )
// {
// 	system("lsof -c so_long");
// }
int	main(int ac, char **av)
{
	// atexit(gg);
	t_game game;
	init(&game, av,ac); // i think all good 

	game.mlx = mlx_init();
	game.win = mlx_new_window(game.mlx, game.width * 64, game.height*64, "so_long");
	call_image(&game);
	put_map(&game);
	// mlx_key_hook(game.win,key_press,&game);
	mlx_hook(game.win,2, 0, key_press, &game);
	mlx_hook(game.win, 17, 0, close_window, &game);
	mlx_loop(game.mlx);
}

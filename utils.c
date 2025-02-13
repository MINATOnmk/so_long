/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 00:23:13 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/13 20:25:08 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "so_long.h"
void per(void)
{
	write(2,"Error\n",6);
	exit(1);
}
int	init(t_game *game ,char **av ,int ac)
{

	game->join = NULL;
	game->map = NULL;
	game->map_c = NULL;
	game->fd = file_check(ac,av);
	get_map(game);
	game->map = ft_split(game->join, '\n');
	game->map_c = ft_split(game->join, '\n');
	if (!game->map || !game->map_c)
		return(des_map(game), per() ,0);
	get_pos(game);
	game->height = split_ac(game->map);
	game->width = ft_strlen(game->map[0]);
	if ( !line_len(game->map))
		return(des_map(game), per(), 0);
	flood_fill(game->map_c,game->x_p,game->y_p,game->height,game->width);
	if (!check_flood(game->map_c))
		return(des_map(game), per(), 0);
	return (1);
}
void des_map(t_game *game)
{
	
	free(game->join);
	free_split(game->map);
	free_split(game->map_c);
	close(game->fd);
}
int destroy(t_game *game)
{
	des_map(game);
	if(!game->mlx || !game->win)
		return (free(game->mlx), 0);
	if (game->naruto)
		mlx_destroy_image(game->mlx, game->naruto);		
	if (game->wall1)
		mlx_destroy_image(game->mlx, game->wall1);		
	if (game->wall2)
		mlx_destroy_image(game->mlx, game->wall2);		
	if (game->desert)
		mlx_destroy_image(game->mlx, game->desert);		
	if (game->open_exit)
		mlx_destroy_image(game->mlx, game->open_exit);		
	if(game->exit_close)
		mlx_destroy_image(game->mlx, game->exit_close);		
	if (game->ramen)
		mlx_destroy_image(game->mlx, game->ramen);		
	if (game->chj)
		mlx_destroy_image(game->mlx, game->chj);		
	mlx_destroy_window(game->mlx, game->win);
	exit(1);
	return (1);
}
void call_image(t_game *g)
{
	void	*m;
	void	*w;
	int		i;
	int		j;

	m = g->mlx;
	w = g->win;
	if (!m || !w)
	{
		des_map(g);
		free(m);
		per();
	}
	g->naruto = mlx_xpm_file_to_image(m, "xpm/naruto.xpm", &i, &j);
	g->wall1 = mlx_xpm_file_to_image(m, "xpm/wall1.xpm", &i, &j);
	g->wall2 = mlx_xpm_file_to_image(m, "xpm/wall2.xpm", &i, &j);
	g->desert = mlx_xpm_file_to_image(m,"xpm/desert.xpm", &i, &j);
	g->open_exit = mlx_xpm_file_to_image(m,  "xpm/open_dor.xpm", &i, &j);
	g->exit_close = mlx_xpm_file_to_image(m,  "xpm/door.xpm", &i, &j);
	g->ramen = mlx_xpm_file_to_image(m, "xpm/ramen.xpm", &i, &j);
	g->chj = mlx_xpm_file_to_image(m, "xpm/chj.xpm", &i, &j);
	g->move = 0;
	if (!g->naruto || !g->wall1 || !g->wall2 || !g->desert || !g->open_exit
		|| !g->exit_close ||!g->ramen || !g->chj)
	destroy(g);
		// exit(1);
}

void get_pos(t_game *s)
{
	int y;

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
				s->x_e= s->x;
				s->y_e = y;
			}
			s->x++;
		}
		y++;
	}	
}

void p_i_w(t_game *g, void *p,int x,int y)
{
	void	*m;
	void	*w;

	m = g->mlx;
	w = g->win;
	if (!m || !w || !p)
		exit(1);
	mlx_put_image_to_window(m,w,p,x*64,y*64);
	// mlx_hook()
}
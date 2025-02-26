/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   call_image_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 00:23:13 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 18:44:38 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	des_map(t_game *game)
{
	free(game->itoa);
	game->itoa = NULL;
	free(game->join);
	game->join = NULL;
	free_split(game->map);
	game->map = NULL;
	free_split(game->map_c);
	game->map_c = NULL;
}

static void	des(t_game *game, void *ptr1, void *ptr2, void *ptr3)
{
	if (ptr1)
		mlx_destroy_image(game->mlx, ptr1);
	if (ptr2)
		mlx_destroy_image(game->mlx, ptr2);
	if (ptr3)
		mlx_destroy_image(game->mlx, ptr3);
}

int	destroy(t_game *game, int flag)
{
	des_map(game);
	des(game, game->naruto, game->b_naruto, game->l_naruto);
	des(game, game->r_naruto, game->gara, game->l_gara);
	des(game, game->r_gara, game->f_gara, game->b_gara);
	des(game, game->wall1, game->wall2, game->desert);
	des(game, game->open_exit, game->exit_close, game->left);
	des(game, game->front, game->back, game->chj);
	des(game, NULL, game->right, game->ramen);
	des(game, game->ramen1, game->ramen2, game->ramen3);
	free(game->mlx);
	if (!flag)
		per();
	else
		exit(0);
	return (0);
}

static void	call_help1(t_game *g, int i, int j)
{
	g->naruto = mlx_xpm_file_to_image(g->mlx, "xpm/naruto.xpm", &i, &j);
	g->b_naruto = mlx_xpm_file_to_image(g->mlx, "xpm/b_naruto.xpm", &i, &j);
	g->l_naruto = mlx_xpm_file_to_image(g->mlx, "xpm/l_naruto.xpm", &i, &j);
	g->r_naruto = mlx_xpm_file_to_image(g->mlx, "xpm/r_naruto.xpm", &i, &j);
	g->gara = mlx_xpm_file_to_image(g->mlx, "xpm/gara.xpm", &i, &j);
	g->l_gara = mlx_xpm_file_to_image(g->mlx, "xpm/l_gara.xpm", &i, &j);
	g->r_gara = mlx_xpm_file_to_image(g->mlx, "xpm/r_gara.xpm", &i, &j);
	g->f_gara = mlx_xpm_file_to_image(g->mlx, "xpm/f_gara.xpm", &i, &j);
	g->b_gara = mlx_xpm_file_to_image(g->mlx, "xpm/b_gara.xpm", &i, &j);
	g->wall1 = mlx_xpm_file_to_image(g->mlx, "xpm/wall1.xpm", &i, &j);
	g->wall2 = mlx_xpm_file_to_image(g->mlx, "xpm/wall2.xpm", &i, &j);
	g->desert = mlx_xpm_file_to_image(g->mlx, "xpm/desert.xpm", &i, &j);
	g->open_exit = mlx_xpm_file_to_image(g->mlx, "xpm/open_dor.xpm", &i, &j);
	g->exit_close = mlx_xpm_file_to_image(g->mlx, "xpm/door.xpm", &i, &j);
	g->left = mlx_xpm_file_to_image(g->mlx, "xpm/left.xpm", &i, &j);
	g->front = mlx_xpm_file_to_image(g->mlx, "xpm/front.xpm", &i, &j);
	g->back = mlx_xpm_file_to_image(g->mlx, "xpm/back.xpm", &i, &j);
	g->chj = mlx_xpm_file_to_image(g->mlx, "xpm/chj.xpm", &i, &j);
	g->right = mlx_xpm_file_to_image(g->mlx, "xpm/right.xpm", &i, &j);
	g->ramen = mlx_xpm_file_to_image(g->mlx, "xpm/ramen.xpm", &i, &j);
	g->ramen1 = mlx_xpm_file_to_image(g->mlx, "xpm/ramen1.xpm", &i, &j);
	g->ramen2 = mlx_xpm_file_to_image(g->mlx, "xpm/ramen2.xpm", &i, &j);
	g->ramen3 = mlx_xpm_file_to_image(g->mlx, "xpm/ramen3.xpm", &i, &j);
}

void	call_image(t_game *g)
{
	int	w;
	int	h;

	w = g->width * 64;
	h = g->height * 64;
	g->mlx = mlx_init();
	if (!g->mlx)
		return (des_map(g), per());
	g->win = mlx_new_window(g->mlx, w, h, "so_long");
	if (!g->win)
		return (des_map(g), free(g->mlx), per());
	call_help1(g, 0, 0);
	if (!g->naruto || !g->b_naruto || !g->l_naruto || !g->r_naruto || !g->gara
		|| !g->l_gara || !g->r_gara || !g->f_gara || !g->b_gara || !g->wall1
		|| !g->wall2 || !g->desert || !g->open_exit || !g->exit_close
		|| !g->front || !g->back || !g->chj || !g->right || !g->ramen
		|| !g->ramen1 || !g->ramen2 || !g->ramen3 || !g->left)
		destroy(g, 0);
}

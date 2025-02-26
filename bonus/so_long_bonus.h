/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:07:24 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 20:52:02 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_BONUS_H
# define SO_LONG_BONUS_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>
# include <mlx.h>

typedef struct game
{
	void	*mlx;
	void	*win;
	int		move_flag;
	void	*gara;
	void	*r_gara;
	void	*l_gara;
	void	*f_gara;
	void	*b_gara;
	void	*all_gaara;
	void	*naruto;
	void	*b_naruto;
	void	*wall1;
	void	*wall2;
	void	*desert;
	void	*open_exit;
	void	*exit_close;
	void	*ramen;
	void	*ramen1;
	void	*ramen2;
	void	*ramen3;
	void	*chj;
	void	*front;
	void	*back;
	void	*left;
	void	*right;
	int		move;
	int		x;
	int		y;
	int		width;
	int		height;
	int		fd;	
	char	*join;
	char	**map;
	char	**map_c;
	int		coin;
	int		x_p;
	int		y_p;
	int		gara_x;
	int		gara_y;
	int		coin_flag;
	void	*l_naruto;
	void	*r_naruto;
	int		x_gara_flag;
	int		y_gara_flag;
	void	**all_ramen;
	int		x_e;
	int		y_e;
	int		timer;
	int		coin_timer;
	char	*itoa;
}	t_game;
void	call_image(t_game *g);
void	des_map(t_game *game);
int		destroy(t_game *game, int flag);
char	*ft_itoa(int n);
char	**ft_split(char *s, char c);
char	*get_next_line(int fd);
int		ft_strlen(char *str);
char	*ft_strchr(char *str, char c);
char	*ft_strdup(char *str);
int		get_map(t_game *s);
void	pos(t_game *game);
void	get_pos(t_game *game);
void	p_i_w(t_game *g, void *p, int x, int y);
void	per(void);
void	timer(void);
void	coin_loop(t_game *game);
void	gara(t_game *game, int f);
void	gara_y(t_game *game);
void	check(t_game *game);
void	coin_flag(t_game *game);
void	up(t_game *game);
void	h_coin(t_game *game, int y, int x, int flag);
int		key_press(int keycode, t_game *game);
void	coin_loop(t_game *game);
void	put_coin_chj(t_game *game);
void	put_exit(t_game *game);
void	put_naruto(t_game *game);
void	put_wall(t_game *game);
void	put_map(t_game *game);
int		ft_strncmp(char *str1, char *str2, int n);
char	*ft_strrchr(char *str, int c);
void	free_split(char **av);
int		split_ac(char **av);
void	flood_fill(char **map, int x, int y, t_game *game);
int		check_flood(char **av);
int		in_map(char *str, int flag);
int		line_len(char **av);
int		player_coin(char *s, int i);

#endif
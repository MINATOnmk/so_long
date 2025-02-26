/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:07:24 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 18:44:02 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <fcntl.h>
# include <stdlib.h>
# include <mlx.h>
# include <unistd.h>

typedef struct game
{
	void	*mlx;
	void	*win;
	void	*naruto;
	void	*wall1;
	void	*wall2;
	void	*desert;
	void	*open_exit;
	void	*exit_close;
	void	*ramen;
	void	*chj;
	char	*join;
	char	**map;
	char	**map_c;
	int		fd ;
	int		i_w;
	int		i_h;
	int		move;
	int		x;
	int		y;
	int		width;
	int		height;
	int		coin;
	int		x_p;
	int		y_p;
	int		x_e;
	int		y_e;
}	t_game;
void	ft_putchar_fd(char c, int fd);
void	ft_putnbr_fd(int n, int fd);
void	des(t_game *game, void *ptr1, void *ptr2, void *ptr3);
int		destroy(t_game *game);
void	call_help1(t_game *g, int i, int j);
void	call_image(t_game *g);
void	get_pos(t_game *s);
char	**ft_split(char *s, char c);
int		ft_strlen(char *s);
char	*ft_strdup(char *s1);
char	*ft_strchr( char *str, char c);
char	*get_next_line(int fd);
void	per(void);
int		init(t_game *game, char **av, int ac);
void	p_i_w(t_game *g, void *p, int x, int y);
void	des_map(t_game *game);
int		get_map(t_game *s);
int		file_check(int ac, char **av);
void	up(t_game *game);
int		key_press(int keycode, t_game *game);
void	key(t_game *game, int x, int y);
void	put_coin_chj(t_game *game);
void	put_exit(t_game *game);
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
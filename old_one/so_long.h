/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:07:24 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/13 20:37:24 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <libc.h>
# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>
# include <math.h>
# include "mlx.h"
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1337
# endif
# include <unistd.h>
# include <stdlib.h>
#include <stdbool.h>
int	file_check(int ac, char **av);
typedef	struct game
{
	void *mlx;
	void *win;
	
	void *naruto;
	void *wall1;
	void *wall2;
	void *desert;
	void *open_exit;
	void *exit_close;
	void *ramen;
	void *chj;
	
	int i_w;
	int i_h;
	
	size_t move;
	
	int x;
	int y;
	
	int width;
	int	height;
	
	int fd ;
	
	char	*join;
	char	**map;
	char	**map_c;
	  bool    keys[256];
	int coin;
	
	int	x_p;
	int	y_p;
	
	int	x_e;
	int	y_e;
}t_game;

// ft_split
char	**ft_split(char *s, char c);
//get_next_line
char	*get_next_line(int fd);
// get r_next line _utils 
int		ft_strlen(char *str);
char	*ft_strchr(char *str, char c);
char	*ft_strdup(char *str);

// line join
int get_map(t_game *s);

// put_map
void put_coin_chj(t_game *game);
void put_exit(t_game *game);
// void put_player(t_game *game);
void put_wall(t_game *game);
void put_map(t_game *game);
// utils0
int	ft_strncmp(char *str1, char *str2, int n);
char	*ft_strrchr(char *str, int c);
void	free_split(char **av);
int	split_ac(char **av);
void	puts_fd(char *s, int fd);
// utils
int init(t_game *game ,char **av ,int ac);
void call_image(t_game *g);
void get_pos(t_game *s);
void p_i_w(t_game *g, void *p,int x,int y);
void per(void);
void des_map(t_game *game);
int destroy(t_game *game);

// valid map
void flood_fill(char **map, int x, int y, int hight, int width);
int check_flood(char **av);
int	in_map(char *str, int flag);
int	line_len(char **av);
int	player_coin(char *s, int i);


#endif
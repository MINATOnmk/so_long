/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:07:24 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/06 15:02:21 by mboulagh         ###   ########.fr       */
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

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1337
# endif
# include <unistd.h>
# include <stdlib.h>

char	*get_next_line(int fd);
char	*ft_strchr(char *str, char c);
int		ft_strlen(char *str);
char	*ft_strdup(char *str);
int		ft_strncmp(char *str1, char *str2, int n);
char	**ft_split(char *s, char c);
char	*get_map(int fd);
int		line_len(char **av);
int		ft_strncmp(char *str1, char *str2, int n);
char	*ft_strrchr(char *str, int c);
void	puts_fd(char *s, int fd);


typedef	struct game
{
	char *join;
	char	**map;
	char **map_c;
	int coin;
	int	x_p;
	int	y_p;
	int	x_e;
	int	y_e;
	int width;
	int	height;
}t_game;



#endif
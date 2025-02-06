/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:04:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/06 10:06:15 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	file_check(int ac, char **av)
{
	int	len;
	int	fd;

	if (ac != 2)
		return (puts_fd("Error\ninvalid agument", 2), exit(1), 0);
	len = strlen(av[1]);
	if ((ac != 2 || len <= 4)
		|| ft_strncmp(ft_strrchr(av[1], '.'), ".ber\0", 5) != 0)
		return (puts_fd("Error\nfile not found", 2), exit(1), 0);
	fd = open(av[1], 0);
	if (fd == -1)
		return (puts_fd("Error\nopen fails", 2), exit(1), 0);
	return (fd);
}

void	free_split(char **av)
{
	int	i;
	if (!av)
		return ;
	i = 0;
	while (av[i])
		free(av[i++]);
	free(av);
}

void	gg(void)
{
	system("leaks so_long");
}

int	main(int ac, char **av)
{
	int	fd;
	t_game info;

	atexit(gg);
	fd = file_check(ac, av);
	info.join = get_map(fd);
	
	// av = ft_split(ft_strdup(info.join),'\n');
	// info.map = ft_split(info.join,'\n');
	// if (!line_len(av))
	// 	return (free_split(av), puts_fd("Error\ninvalid map", 2), 0);
	// else
	// 	puts("valid");
}

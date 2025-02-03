/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 10:04:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/03 18:57:45 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int is_valid_arg(int ac ,char **av)
{
	int	len;
	int fd;

	if (ac  != 2)
		return (perror("invalid argumrnt"), exit(1), 0);
	len = strlen(av[1]);
	if ((ac != 2 || len <= 4 ) || ft_strncmp(strrchr(av[1], '.'), ".ber\0", 5) != 0)
		return (perror("invalid argumrnt"), exit(1), 0);
	fd = open(av[1], 0);
	if (fd == -1)
		return (perror("read file"), exit(1), 0);
	return (fd);
}

int main(int ac, char **av)
{
	char	*line;
	int		fd;

	fd = is_valid_arg(ac , av);
	av = get_map(fd);
	if (!line_len(av))
	{
		puts("INVALID MAP");	
	}
	else
		puts("VALID");	
	
}

// int split_ac(char **av)
// {
// 	int i;

// 	i = 0;	
// 	if (!av || !av[0])
// 		return (0);
// 	while (av[i])
// 		i++;
// 	return (i);
// }
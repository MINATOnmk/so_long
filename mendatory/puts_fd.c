/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   puts_fd.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 09:53:33 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/06 21:52:48 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	puts_fd(char *s, int fd)
{
	if (s != NULL && fd >= 0)
	{
		while (*s != '\0')
		{
			write(fd, s, 1);
			s++;
		}
		write(fd, "\n", 1);
	}
}
void flood_fill(char **av,int x, int y,int d,int w)
{
	
	if (x < 0 || y < 0  ||  x>=w || y>=d || av[y][x] != '0')
		return ;

	av[y][x] = 'A';
	
	flood_fill(av,x+1,y,d,y);
	flood_fill(av,x-1,y,d,y);
	flood_fill(av,x,y+1,d,y);
	flood_fill(av,x,y-1,d,y);
}
void chech_flod(char **av)
{
	int y;
	int x;

	y = 0;
	while (av[y])
	{
		x = 0;
		while (av[y][x])
		{
			if (!(av[y][x]!='A' || av[y][x]!='1'))
				return (0);
			x++;
		}
		y++;
	}
}

#include <stdio.h>

int main() {
    char *map[] = {
        "00110",
        "00100",
        "01110",
        "00010",
        "11110"
    };

    int width = 5;
    int height = 5;

    int startX = 1;
    int startY = 1;

    flood_fill(map, startX, startY, height, width);

    // Print the updated map
    for (int i = 0; i < height; i++) {
        printf("%s\n", map[i]);
    }

    return 0;
}
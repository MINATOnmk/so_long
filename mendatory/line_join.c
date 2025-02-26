/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   line_join.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:11:46 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 14:49:01 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	ft_putnbr_fd(int n, int fd)
{
	if (!(fd >= 0))
		return ;
	if (n == -2147483648)
		write(fd, "-2147483648", 11);
	else if (n < 0)
	{
		ft_putchar_fd('-', fd);
		ft_putnbr_fd(-n, fd);
	}
	else if (n > 9)
	{
		ft_putnbr_fd(n / 10, fd);
		ft_putchar_fd(n % 10 + 48, fd);
	}
	else
		ft_putchar_fd(n + 48, fd);
}

static	void	f(char *s1, char *s2, char *s3)
{
	free(s1);
	free(s2);
	free(s3);
}

static char	*ft_onenull( char *s1, char *s2)
{
	if (!s1 && s2 != NULL)
		return (ft_strdup(s2));
	if (!s2 && s1 != NULL)
		return (ft_strdup(s1));
	return (NULL);
}

static char	*line_join(char *s1, char *s2)
{
	int		len;
	char	*ptr;

	if (!s1 || !s2)
		return (ft_onenull(s1, s2));
	len = ft_strlen(s1) + ft_strlen(s2);
	ptr = (char *)malloc((len + 2) * sizeof(char));
	if (!ptr)
		return (NULL);
	while (*s1)
	{
		*ptr = *(char *)s1;
		ptr++;
		s1++;
	}
	*(ptr++) = '\n';
	while (*s2)
	{
		*ptr = *(char *)s2;
		ptr++;
		s2++;
	}
	*ptr = '\0';
	return (ptr - len - 1);
}

int	get_map(t_game *s)
{
	char	*line;
	char	*tmp;

	line = get_next_line(s->fd);
	if (!line)
		return (per(), 0);
	while (line)
	{
		tmp = s->join;
		s->join = line_join(s->join, line);
		if (!s->join || line[0] == '\n')
			return (f(tmp, line, NULL), close(s->fd), per(), 0);
		f(tmp, line, NULL);
		line = get_next_line(s->fd);
	}
	close(s->fd);
	if (s->join[ft_strlen(s->join) - 1] == '\n')
		return (free(s->join), per(), 0);
	if (!player_coin(s->join, 0))
		return (free(s->join), per(), 0);
	return (1);
}

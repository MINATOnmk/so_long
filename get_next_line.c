/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 04:57:24 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/03 18:56:50 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_strlen(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strdup(char *s1)
{
	char		*ptr;
	size_t		len;
	size_t		i;

	if (!s1)
		return (NULL);
	len = ft_strlen(s1);
	i = 0;
	ptr = (char *)malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	while (i < len)
	{
		ptr[i] = (char)s1[i];
		i++;
	}
	ptr[i] = '\0';
	return ((char *)ptr);
}

char	*ft_strchr( char *str, char c)
{
	char			*ptr;
	size_t			i;
	size_t			len;

	if (!str)
		return (NULL);
	len = ft_strlen(str);
	ptr = (char *)str;
	i = 0;
	while (i <= len)
	{
		if (ptr[i] == (char)c)
			return ((char *)&ptr[i]);
		i++;
	}
	if (c == '\0' && !str[i])
		return ((char *)(ptr + i));
	return (NULL);
}
static char	*ft_strjoin_free(char *s1, char *s2)
{
	char	*ptr;
	int		i;
	int		j;

	i = 0;
	j = 0;
	ptr = (char *)malloc(ft_strlen(s1)+ft_strlen(s2) + 1);
	if (!ptr)
		return (free(s1), s1 = NULL, NULL);
	while (s1[i] != '\0')
	{
		ptr[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
	{
		ptr[i] = s2[j];
		i++;
		j++;
	}
	ptr[i] = '\0';
	return (free(s1), s1 = NULL, ptr);
}

static char	*read_fd(int fd, char	*line)
{
	char	*buffer;
	int		r;

	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (free(line), line = NULL, NULL);
	r = 1;
	while (r > 0 && ft_strchr(line, '\n') == 0)
	{
		r = read(fd, buffer, BUFFER_SIZE);
		if (r == -1)
			return (free(line), free(buffer), NULL);
		buffer[r] = '\0';
		line = ft_strjoin_free(line, buffer);
		if (!line)
			break ;
	}
	free(buffer);
	buffer = NULL;
	return (free(buffer), buffer = NULL, line);
}

static char	*next_line(char *remain)
{
	char	*line;
	int		i;
	int		len;

	i = 0;
	len = 0;
	while (remain[len] != '\n' && remain[len] != '\0')
		len++;
	if (remain[len] == '\n')
		len++;
	line = (char *)malloc((len + 1) * sizeof(char));
	if (!line)
		return (NULL);
	while (i < len)
	{
		line[i] = remain[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

static char	*delete_line(char *line)
{
	char	*new;
	int		i;
	int		len;

	i = 0;
	len = 0;
	if (!line[len])
		return (free(line), line = NULL, NULL);
	while (line[len] != '\n' && line[len] != '\0')
		len++;
	if (line[len] == '\n')
		len++;
	new = ft_strdup(line + len);
	if (!new)
		return (free(line), line = NULL, NULL);
	while (line[len] != '\0')
	{
		new[i] = line[len];
		i++;
		len++;
	}
	new[i] = '\0';
	return (free(line), line = NULL, new);
}

char	*get_next_line(int fd)
{
	static char	*remain;
	char		*line;

	if (fd < 0 || BUFFER_SIZE < 0)
		return (NULL);
	if (!remain)
		remain = ft_strdup("");
	if (!remain)
		return (NULL);
	remain = read_fd(fd, remain);
	if (!remain)
		return (NULL);
	if (remain[0] == '\0')
		return (free(remain), remain = NULL, NULL);
	line = next_line(remain);
	if (!line || line[0] == '\0')
		return (free(remain), remain = NULL, NULL);
	remain = delete_line(remain);
	return (line);
}

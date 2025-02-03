/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:17:33 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/03 20:56:16 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
int split_ac(char **av)
{
	int i;

	i = 0;	
	if (!av || !av[0])
		return (0);
	while (av[i])
		i++;
	return (i);
}
int	in_map(char *str,int flag)
{
	int i;
	int len;

	i = 0;
	if (!str || !str[0] || !str[1])
		return (0);
	if (flag)
	{
		while (str[i])
		{
			if (!(str[i] == '1'))
				return (0);
			i++;
		}
		return(1);		
	}
	len = ft_strlen(str)-1;
	if (!(str[0]=='1' && str[len]=='1'))
		return 0;
	while (str[i])
	{	
		if (!(str[i]=='0'|| str[i]=='1' || str[i]=='C' || str[i]=='E' || str[i]=='P'))
			return (0);
		i++;
	}
	return(1);	
}
int	line_len(char **av)
{
	int len;
	int i;
	int flag;
	int ac;

	i = 0;
	if (!av || !av[0])
		return (0);
	len = ft_strlen(av[0]);
	if (len < 3)
		return (0);
	ac = split_ac(av);
	while (av[i])
	{			
		if (len != ft_strlen(av[i]))
			return (0);
		if (!in_map(av[i],(i == 0 || i == ac -1)) )
			return (0);	
		// printf("the line is  i = %d  [%s]\n", i,av[i]);
		// printf("the len [%d]\n",i);
		// printf("the condition [%d]\n",(i == 0 || i == len - 1));
		i++;
	}
	return (1);
}

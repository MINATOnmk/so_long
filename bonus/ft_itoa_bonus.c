/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 23:52:31 by mboulagh          #+#    #+#             */
/*   Updated: 2025/02/22 16:41:25 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

static int	nb_len(int n, int *ptr)
{
	int	cont;

	cont = 0;
	if (n < 0)
		cont++;
	while (n)
	{
		cont++;
		n = n / 10;
	}
	*ptr = 0;
	return (cont);
}

char	*ft_itoa(int n)
{
	char	*ptr;
	int		nlen;
	int		i;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	if (n == 0)
		return (ft_strdup("0"));
	nlen = nb_len(n, &i);
	ptr = (char *)malloc(nlen * sizeof(char) + 1);
	if (!ptr)
		return (NULL);
	ptr[nlen--] = '\0';
	if (n < 0)
	{
		ptr[i++] = '-';
		n = -n;
	}
	while (n)
	{
		ptr[nlen--] = n % 10 + 48;
		n = n / 10;
	}
	return (ptr);
}

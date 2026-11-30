/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprovenz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:01:23 by gprovenz          #+#    #+#             */
/*   Updated: 2026/11/26 13:57:13 by gprovenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	n_len(int n)
{
	size_t	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

static unsigned int	ft_abs(int n)
{
	if (n < 0)
		return ((unsigned int)-(long)n);
	return ((unsigned int)n);
}

char	*ft_itoa(int n)
{
	size_t	len;
	char	*str;
	int		is_neg;

	is_neg = (n < 0);
	len = n_len(n) + is_neg;
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = '\0';
	while (len > 0)
	{
		str[len - 1] = ft_abs(n % 10) + '0';
		n /= 10;
		len--;
	}
	if (is_neg)
		str[0] = '-';
	return (str);
}

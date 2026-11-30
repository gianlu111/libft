/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprovenz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:57:29 by gprovenz          #+#    #+#             */
/*   Updated: 2026/11/24 13:56:05 by gprovenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	d_len;
	size_t	s_len;

	d_len = 0;
	s_len = 0;
	while (d_len < size && dst[d_len])
		d_len++;
	while (src[s_len])
		s_len++;
	if (d_len == size)
		return (d_len + s_len);
	i = 0;
	while (src[i] && d_len + i + 1 < size)
	{
		dst[i + d_len] = src[i];
		i++;
	}
	dst[i + d_len] = 0;
	return (d_len + s_len);
}

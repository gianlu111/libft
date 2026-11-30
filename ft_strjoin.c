/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprovenz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:14:50 by gprovenz          #+#    #+#             */
/*   Updated: 2026/11/25 17:32:54 by gprovenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*s_copy;
	size_t	buf_size;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return (NULL);
	buf_size = ft_strlen(s1) + ft_strlen(s2) + 1;
	s_copy = malloc(buf_size);
	if (!s_copy)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		s_copy[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		s_copy[i + j] = s2[j];
		j++;
	}
	s_copy[i + j] = 0;
	return (s_copy);
}

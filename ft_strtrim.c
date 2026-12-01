/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gprovenz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:33:08 by gprovenz          #+#    #+#             */
/*   Updated: 2026/11/25 18:32:03 by gprovenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	is_incharset(char c, const char *set)
{
	while (*set && *set != c)
		set++;
	if (!*set)
		return (0);
	return (1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (is_incharset(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && is_incharset(s1[end - 1], set))
		end--;
	return (ft_substr(s1, start, end - start));
}

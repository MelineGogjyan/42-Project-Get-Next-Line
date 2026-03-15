/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uzumaki <uzumaki@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 22:10:02 by uzumaki           #+#    #+#             */
/*   Updated: 2026/03/15 02:56:40 by uzumaki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	const char	*str = s;

	while (*str)
	{
		str++;
	}
	return (str - s);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*strcan;
	char	*strcan_start;
	size_t	len;

	if (!s1 || !s2)
		return (NULL);
	len = ft_strlen(s1) + ft_strlen(s2);
	strcan = malloc(len + 1);
	if (!strcan)
		return (NULL);
	strcan_start = strcan;
	while (*s1)
	{
		*strcan++ = *s1++;
	}
	while (*s2)
	{
		*strcan++ = *s2++;
	}
	*strcan = '\0';
	return (strcan_start);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i] != (unsigned char)c && s[i])
		i++;
	if (s[i] == (unsigned char)c)
		return ((char *)s + i);
	else
		return (0);
}

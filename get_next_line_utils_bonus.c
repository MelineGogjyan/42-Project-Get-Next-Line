#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *s)
{
	const char	*str;

	if (!s)
		return (0);
	str = s;
	while (*str)
		str++;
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
		*strcan++ = *s1++;
	while (*s2)
		*strcan++ = *s2++;
	*strcan = '\0';
	return (strcan_start);
}

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (NULL);
}
